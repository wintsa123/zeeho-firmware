// 功能：功能未能确认。
// 名称：FUN_0002e7ee
// 地址：0x2e7ee
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002e7ee(uint *param_1)

{
  uint *puVar1;

  puVar1 = param_1 + 1;
  *param_1 = (uint)puVar1;
  param_1[3] = (uint)puVar1;
  param_1[4] = (uint)puVar1 & 0xfffffffe;
  return;
}
