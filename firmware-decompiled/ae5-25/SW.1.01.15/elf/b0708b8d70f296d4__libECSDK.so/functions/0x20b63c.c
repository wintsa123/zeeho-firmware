// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、strtol、EVP_PKEY_CTX_ctrl，使用字符串 "dh_paramgen_prime_len"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0020b63c
// 地址：0x20b63c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0020b63c(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  int cmd;

  iVar1 = strcmp(param_2,"dh_paramgen_prime_len");
  if (iVar1 == 0) {
    iVar1 = strtol(param_3,(char **)0x0,10);
    cmd = 0x1001;
  }
  else {
    iVar1 = strcmp(param_2,"dh_rfc5114");
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x14);
      uVar2 = strtol(param_3,(char **)0x0,10);
      if (uVar2 < 4) {
        *(uint *)(iVar1 + 0x14) = uVar2;
        return 1;
      }
      return -2;
    }
    iVar1 = strcmp(param_2,"dh_paramgen_generator");
    if (iVar1 == 0) {
      iVar1 = strtol(param_3,(char **)0x0,10);
      cmd = 0x1002;
    }
    else {
      iVar1 = strcmp(param_2,"dh_paramgen_subprime_len");
      if (iVar1 == 0) {
        iVar1 = strtol(param_3,(char **)0x0,10);
        cmd = 0x1004;
      }
      else {
        iVar1 = strcmp(param_2,"dh_paramgen_type");
        if (iVar1 != 0) {
          return -2;
        }
        iVar1 = strtol(param_3,(char **)0x0,10);
        cmd = 0x1005;
      }
    }
  }
  iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x1c,2,cmd,iVar1,(void *)0x0);
  return iVar1;
}
