// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、ERR_put_error、SSL_CONF_CTX_free、conf_ssl_name_find、conf_ssl_get，使用字符串 "ssl/ssl_mcnf.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00037f5c
// 地址：0x37f5c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037e10) */
/* WARNING: Removing unreachable block (ram,0x00037d70) */
/* WARNING: Removing unreachable block (ram,0x00037d98) */
/* WARNING: Removing unreachable block (ram,0x00037da2) */
/* WARNING: Removing unreachable block (ram,0x00037df2) */
/* WARNING: Removing unreachable block (ram,0x00037df8) */
/* WARNING: Removing unreachable block (ram,0x00037e02) */
/* WARNING: Removing unreachable block (ram,0x00037e08) */
/* WARNING: Removing unreachable block (ram,0x00037da6) */

bool FUN_00037f5c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];

  pcStack_3c = (char *)0x0;
  if (param_1 == (int *)0x0) {
    ERR_put_error(0x14,0x187,0x43,"ssl/ssl_mcnf.c",0x21);
    SSL_CONF_CTX_free(0);
    return false;
  }
  pcStack_3c = "system_default";
  iVar1 = conf_ssl_name_find("system_default",&uStack_38);
  if (iVar1 != 0) {
    uVar2 = conf_ssl_get(uStack_38,&pcStack_3c,&uStack_34);
    iVar1 = SSL_CONF_CTX_new();
    if (iVar1 != 0) {
      uStack_40 = 0xe;
      iVar3 = *param_1;
      SSL_CONF_CTX_set_ssl_ctx(iVar1,param_1);
      uVar6 = 6;
      uVar4 = 2;
      if (*(code **)(iVar3 + 0x18) != FUN_00032d3c + 1) {
        uVar6 = uStack_40;
        uVar4 = 10;
      }
      if (*(code **)(iVar3 + 0x1c) != FUN_00032d3c + 1) {
        uVar4 = uVar6;
      }
      SSL_CONF_CTX_set_flags(iVar1,uVar4);
      if (uStack_34 != 0) {
        uVar5 = 0;
        do {
          conf_ssl_get_cmd(uVar2,uVar5,&uStack_30,auStack_2c);
          uVar5 = uVar5 + 1;
          iVar3 = SSL_CONF_cmd(iVar1,uStack_30,auStack_2c[0]);
          if (iVar3 < 1) {
            if (iVar3 == -2) {
              ERR_put_error(0x14,0x187,0x8b,"ssl/ssl_mcnf.c",0x48);
            }
            else {
              ERR_put_error(0x14,0x187,0x180,"ssl/ssl_mcnf.c",0x4a);
            }
            ERR_add_error_data(6,"section=",pcStack_3c,", cmd=",uStack_30,", arg=",auStack_2c[0]);
            SSL_CONF_CTX_free(iVar1);
            return false;
          }
        } while (uVar5 < uStack_34);
      }
      iVar3 = SSL_CONF_CTX_finish(iVar1);
      SSL_CONF_CTX_free(iVar1);
      return 0 < iVar3;
    }
  }
  SSL_CONF_CTX_free(0);
  return false;
}
