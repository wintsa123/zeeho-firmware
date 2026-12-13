// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：tty_write_room
// 地址：0xc05569d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_write_room(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x28);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0x800;
  }
                    /* WARNING: Could not recover jumptable at 0xc05569d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
