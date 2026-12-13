// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：bmap
// 地址：0xc04a2298
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 bmap(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x20) + 0x2c) + 0x1c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04a22a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
