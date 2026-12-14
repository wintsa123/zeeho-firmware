// 功能：实现 CONF_module_add：设置、写入或发送数据；调用 sk_new_null、CRYPTO_malloc、BUF_strdup、sk_push、CRYPTO_free，使用字符串 "conf_mod.c"，并访问全局量 DAT_00372c4c，根据条件分支处理。
// 名称：CONF_module_add
// 地址：0x1f1e94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CONF_module_add(char *name,undefined1 *ifunc,undefined1 *ffunc)

{
  undefined4 *data;
  char *pcVar1;
  int iVar2;

  if ((DAT_00372c4c == (_STACK *)0x0) &&
     (DAT_00372c4c = sk_new_null(), DAT_00372c4c == (_STACK *)0x0)) {
    return 0;
  }
  data = CRYPTO_malloc(0x18,"conf_mod.c",0x11d);
  if (data == (undefined4 *)0x0) {
    return 0;
  }
  *data = 0;
  pcVar1 = BUF_strdup(name);
  data[1] = pcVar1;
  if (pcVar1 != (char *)0x0) {
    data[2] = ifunc;
    data[3] = ffunc;
    data[4] = 0;
    iVar2 = sk_push(DAT_00372c4c,data);
    if (iVar2 != 0) {
      return 1;
    }
  }
  CRYPTO_free(data);
  return 0;
}
