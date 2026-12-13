// 功能：功能未能确认；可见对 X509_STORE_CTX_get_error 的调用。
// 名称：FUN_004ef5fc
// 地址：0x4ef5fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ef5fc(undefined4 param_1,X509_STORE_CTX *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = X509_STORE_CTX_get_error(param_2);
  if (iVar1 - 9U < 2) {
    uVar2 = 1;
  }
  else {
    uVar2 = FUN_005366e8(param_1,param_2);
  }
  return uVar2;
}
