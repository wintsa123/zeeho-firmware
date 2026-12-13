// 功能：功能未能确认。
// 名称：FUN_08012e44
// 地址：0x8012e44
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012e44(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffff9ff;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | param_2;
  return;
}
