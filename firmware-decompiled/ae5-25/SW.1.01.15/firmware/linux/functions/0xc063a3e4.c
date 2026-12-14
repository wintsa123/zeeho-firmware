// 功能：判断 flow cache 表项是否仍有效：表项无关联 flow 对象时视为有效，否则调用该对象虚表 +4 处的有效性检查回调并按返回值判断。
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
