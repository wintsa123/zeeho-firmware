// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00b19be0，根据条件分支处理。
// 名称：FUN_003437d8
// 地址：0x3437d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003437d8(void)

{
  int iVar1;

  if (DAT_00b19be0 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","ff_avcodec_locked","libavcodec/utils.c",0xe0b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_00b19be0 = 0;
  DAT_00a29e24 = DAT_00a29e24 + -1;
  if (DAT_005c9214 == (code *)0x0) {
    return 0;
  }
  iVar1 = (*DAT_005c9214)(&DAT_00a29e1c,2);
  return -(uint)(iVar1 != 0);
}
