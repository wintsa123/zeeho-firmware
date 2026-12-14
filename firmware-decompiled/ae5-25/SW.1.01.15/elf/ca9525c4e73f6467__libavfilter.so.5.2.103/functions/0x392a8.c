// 功能：实现 avfilter_register：中止执行流程或报告断言失败；调用 av_log、abort、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_000b7138，根据条件分支处理。
// 名称：avfilter_register
// 地址：0x392a8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_register(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if ((*(uint *)(param_1 + 0x14) & 0x30000) == 0x30000) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",
           "(filter->flags & ((1 << 16) | (1 << 17))) != ((1 << 16) | (1 << 17))",
           "libavfilter/avfilter.c",0x1fb);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != (int *)0x0) {
    for (; *piVar2 != 0; piVar2 = piVar2 + 0xf) {
      if ((piVar2[9] != 0) && ((piVar2[4] != 0 || (piVar2[7] != 0)))) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",
               "!input->filter_frame || (!input->start_frame && !input->end_frame)",
               "libavfilter/avfilter.c",0x1ff);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  do {
    iVar3 = *DAT_000b7138;
    if (iVar3 == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(DAT_000b7138);
        iVar3 = *DAT_000b7138;
        if (iVar3 != 0) goto LAB_000392fe;
        bVar1 = (bool)hasExclusiveAccess(DAT_000b7138);
      } while (!bVar1);
      *DAT_000b7138 = param_1;
LAB_000392fe:
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        DAT_000b7138 = (int *)(param_1 + 0x2c);
        return;
      }
      iVar3 = *DAT_000b7138;
    }
    DAT_000b7138 = (int *)(iVar3 + 0x2c);
  } while( true );
}
