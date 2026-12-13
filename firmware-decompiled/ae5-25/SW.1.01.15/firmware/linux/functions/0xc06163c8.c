// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：sock_splice_read
// 地址：0xc06163c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_splice_read(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x78) + 0x18) + 0x48);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffea;
  }
                    /* WARNING: Could not recover jumptable at 0xc06163d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
