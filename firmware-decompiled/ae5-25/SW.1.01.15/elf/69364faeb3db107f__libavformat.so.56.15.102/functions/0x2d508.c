// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：ffurl_seek
// 地址：0x2d508
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 ffurl_seek(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 0x14);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffffffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0x0002d51e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
