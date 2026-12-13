// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：flow_entry_valid.part.0
// 地址：0xc063a3e4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool flow_entry_valid_part_0(int param_1)

{
  int iVar1;

  if (*(int **)(param_1 + 0x60) == (int *)0x0) {
    return true;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x60) + 4))();
  return iVar1 != 0;
}
