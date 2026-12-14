// 功能：进入调试控制台：保存当前活动控制台、切换标记与消隐状态，清空当前状态后调用驱动的 debug_enter 回调。
// 名称：con_debug_enter
// 地址：0xc055f730
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 con_debug_enter(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  _DAT_c0848720 = _DAT_c084861c;
  _DAT_c084872c = DAT_c081e7cc;
  _DAT_c0848730 = (uint)*(byte *)(param_1 + 0xdc);
  *(undefined1 *)(param_1 + 0xdc) = 0;
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xd0) + 0x60);
  _DAT_c0848724 = _DAT_c0848728;
  _DAT_c0848734 = _DAT_c0848618;
  _DAT_c0848618 = 0;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc055f776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
