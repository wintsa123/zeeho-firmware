// 功能：功能未能确认；可见对 CRYPTO_strndup、CTLOG_free 的调用。
// 名称：FUN_000a35d4
// 地址：0xa35d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000a35d4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char *group;
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  CONF *conf;
  int line;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  if (param_1 == 0) {
    return 1;
  }
  group = (char *)CRYPTO_strndup(param_1,param_2,"crypto/ct/ct_log.c",0xa7);
  if (group == (char *)0x0) {
LAB_000a3676:
    CTLOG_free(local_1c[0]);
    ERR_put_error(0x32,0x82,0x41,"crypto/ct/ct_log.c",0xbf);
    return -1;
  }
  conf = (CONF *)param_3[1];
  pcVar1 = NCONF_get_string(conf,group,"description");
  if (pcVar1 == (char *)0x0) {
    line = 0x7d;
    iVar3 = 0x6f;
  }
  else {
    pcVar2 = NCONF_get_string(conf,group,"key");
    if (pcVar2 != (char *)0x0) {
      iVar3 = CTLOG_new_from_base64(local_1c,pcVar2,pcVar1);
      CRYPTO_free(group);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (iVar3 != 0) {
        iVar3 = OPENSSL_sk_push(*(undefined4 *)*param_3,local_1c[0]);
        if (iVar3 != 0) {
          return 1;
        }
        goto LAB_000a3676;
      }
      goto LAB_000a365e;
    }
    line = 0x83;
    iVar3 = 0x70;
  }
  ERR_put_error(0x32,0x77,iVar3,"crypto/ct/ct_log.c",line);
  CRYPTO_free(group);
LAB_000a365e:
  param_3[2] = param_3[2] + 1;
  return 1;
}
