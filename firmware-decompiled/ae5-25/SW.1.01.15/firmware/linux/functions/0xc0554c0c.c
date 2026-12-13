// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：process_echoes.part.0
// 地址：0xc0554c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_echoes_part_0(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x24);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0554c12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
