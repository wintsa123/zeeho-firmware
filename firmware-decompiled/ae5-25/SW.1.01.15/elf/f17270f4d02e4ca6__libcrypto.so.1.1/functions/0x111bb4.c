// 功能：功能未能确认；可见对 strcmp、EVP_PKEY_CTX_str2ctrl 的调用。
// 名称：FUN_00111bb4
// 地址：0x111bb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00111bb4(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = strcmp(param_2,"key");
    if (iVar1 == 0) {
      uVar2 = EVP_PKEY_CTX_str2ctrl(param_1,6,param_3);
      return uVar2;
    }
    iVar1 = strcmp(param_2,"hexkey");
    if (iVar1 == 0) {
      uVar2 = EVP_PKEY_CTX_hex2ctrl(param_1,6,param_3);
      return uVar2;
    }
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
