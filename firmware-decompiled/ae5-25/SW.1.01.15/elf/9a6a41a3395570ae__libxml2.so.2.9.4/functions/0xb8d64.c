// 功能：功能未能确认。
// 名称：xmlSAX2GetSystemId
// 地址：0xb8d64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSAX2GetSystemId(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 0x24) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  return uVar1;
}
