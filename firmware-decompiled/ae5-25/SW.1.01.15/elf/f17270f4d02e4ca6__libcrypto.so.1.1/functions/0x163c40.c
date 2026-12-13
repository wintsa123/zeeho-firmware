// 功能：功能未能确认。
// 名称：X509_get0_reject_objects
// 地址：0x163c40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_get0_reject_objects(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0xc4) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 4);
  }
  return uVar1;
}
