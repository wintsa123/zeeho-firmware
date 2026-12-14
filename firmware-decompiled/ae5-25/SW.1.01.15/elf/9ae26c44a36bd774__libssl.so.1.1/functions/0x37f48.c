// 功能：实现 SSL_config：处理相关业务逻辑；调用 block、ERR_put_error、SSL_CONF_CTX_free、conf_ssl_name_find、ERR_add_error_data，使用字符串 "ssl/ssl_mcnf.c"，根据条件分支处理，包含循环遍历。
// 名称：SSL_config
// 地址：0x37f48
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037d78) */
/* WARNING: Removing unreachable block (ram,0x00037df0) */
/* WARNING: Removing unreachable block (ram,0x00037df4) */
/* WARNING: Removing unreachable block (ram,0x00037dfe) */
/* WARNING: Removing unreachable block (ram,0x00037e06) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool SSL_config(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];

  iStack_3c = param_2;
  if (param_1 == 0) {
    ERR_put_error(0x14,0x187,0x43,"ssl/ssl_mcnf.c",0x21);
    SSL_CONF_CTX_free(0);
    return false;
  }
  iVar4 = conf_ssl_name_find(param_2,&uStack_38);
  if (iVar4 == 0) {
    ERR_put_error(0x14,0x187,0x71,"ssl/ssl_mcnf.c",0x29);
    ERR_add_error_data(2,"name=",iStack_3c);
    SSL_CONF_CTX_free(0);
    return false;
  }
  uVar1 = conf_ssl_get(uStack_38,&iStack_3c,&uStack_34);
  iVar2 = SSL_CONF_CTX_new();
  iVar4 = _OPENSSL_1_1_0d;
  if (iVar2 == 0) {
    SSL_CONF_CTX_free(0);
    return false;
  }
  uStack_40 = 0x6e;
  if (param_1 == 0) {
    SSL_CONF_CTX_set_ssl_ctx(iVar2,0);
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
    SSL_CONF_CTX_set_ssl(iVar2,param_1);
  }
  uVar6 = 0x66;
  uVar3 = 0x62;
  if (*(code **)(iVar4 + 0x18) != FUN_00032d3c + 1) {
    uVar6 = uStack_40;
    uVar3 = 0x6a;
  }
  if (*(code **)(iVar4 + 0x1c) != FUN_00032d3c + 1) {
    uVar3 = uVar6;
  }
  SSL_CONF_CTX_set_flags(iVar2,uVar3);
  if (uStack_34 != 0) {
    uVar5 = 0;
    do {
      conf_ssl_get_cmd(uVar1,uVar5,&uStack_30,auStack_2c);
      uVar5 = uVar5 + 1;
      iVar4 = SSL_CONF_cmd(iVar2,uStack_30,auStack_2c[0]);
      if (iVar4 < 1) {
        if (iVar4 == -2) {
          ERR_put_error(0x14,0x187,0x8b,"ssl/ssl_mcnf.c",0x48);
        }
        else {
          ERR_put_error(0x14,0x187,0x180,"ssl/ssl_mcnf.c",0x4a);
        }
        ERR_add_error_data(6,"section=",iStack_3c,", cmd=",uStack_30,", arg=",auStack_2c[0]);
        SSL_CONF_CTX_free(iVar2);
        return false;
      }
    } while (uVar5 < uStack_34);
  }
  iVar4 = SSL_CONF_CTX_finish(iVar2);
  SSL_CONF_CTX_free(iVar2);
  return 0 < iVar4;
}
