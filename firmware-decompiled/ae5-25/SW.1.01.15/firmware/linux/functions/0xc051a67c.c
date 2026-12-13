// 功能：功能未能确认。
// 名称：plug_rq_cmp
// 地址：0xc051a67c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool plug_rq_cmp(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;

  if (*(uint *)(param_2 + 0x18) < *(uint *)(param_3 + 0x18)) {
    return false;
  }
  if (*(uint *)(param_2 + 0x18) != *(uint *)(param_3 + 0x18)) {
    return true;
  }
  bVar1 = *(uint *)(param_3 + 0x3c) <= *(uint *)(param_2 + 0x3c);
  if (*(uint *)(param_2 + 0x3c) == *(uint *)(param_3 + 0x3c)) {
    bVar1 = *(uint *)(param_3 + 0x38) <= *(uint *)(param_2 + 0x38);
  }
  return bVar1;
}
