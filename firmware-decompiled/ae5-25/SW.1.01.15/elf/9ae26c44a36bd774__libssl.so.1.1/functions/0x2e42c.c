// 功能：功能未能确认；可见对 X509_up_ref 的调用。
// 名称：FUN_0002e42c
// 地址：0x2e42c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e42c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0002e3c0();
  if (iVar1 == 0) {
    return 0;
  }
  X509_up_ref(param_3);
  return 1;
}
