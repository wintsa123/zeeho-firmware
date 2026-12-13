// 功能：功能未能确认。
// 名称：xmlSAX2GetColumnNumber
// 地址：0x9cc6c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSAX2GetColumnNumber(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 0x24) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20);
  }
  return uVar1;
}
