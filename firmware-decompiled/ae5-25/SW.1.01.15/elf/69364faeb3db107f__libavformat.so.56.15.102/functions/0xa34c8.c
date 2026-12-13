// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：av_read_pause
// 地址：0xa34c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_read_pause(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 0x44);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000a34ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0xffffffda;
  }
  uVar1 = avio_pause(*(int *)(param_1 + 0x10),1);
  return uVar1;
}
