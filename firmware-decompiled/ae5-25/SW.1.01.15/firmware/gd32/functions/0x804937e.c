// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0804937e
// 地址：0x804937e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804937e(void)

{
  undefined4 in_r3;
  undefined2 auStack_12 [3];
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  FUN_0801390c();
  FUN_0803f4b8();
  FUN_080490d0(0xaa);
  FUN_08048fa4();
  UNRECOVERED_JUMPTABLE = FUN_08049392 + 1;
  FUN_0803d080(6,auStack_12);
                    /* WARNING: Could not recover jumptable at 0x080493a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auStack_12[0]);
  return;
}
