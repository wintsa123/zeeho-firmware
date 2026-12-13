// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：av_write_uncoded_frame_query
// 地址：0x69978
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_write_uncoded_frame_query(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(param_1 + 8) == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","s->oformat","libavformat/mux.c",0x416);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 8) + 0x4c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0x00069990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,0,1);
  return uVar1;
}
