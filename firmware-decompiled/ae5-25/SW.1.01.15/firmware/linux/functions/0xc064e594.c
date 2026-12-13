// 功能：功能未能确认。
// 名称：mark_mt
// 地址：0xc064e594
// 组件：Linux
// 反编译器：Ghidra 12.2

bool mark_mt(int param_1,int param_2)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_2 + 4);
  return ((*(uint *)(param_1 + 0x88) & puVar1[1]) == *puVar1) != (bool)(char)puVar1[2];
}
