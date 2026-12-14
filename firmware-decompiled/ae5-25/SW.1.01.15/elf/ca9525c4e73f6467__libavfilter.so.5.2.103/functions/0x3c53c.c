// 功能：实现 av_buffersink_poll_frame：中止执行流程或报告断言失败；调用 strcmp、av_log、abort、av_fifo_size、FUN_00038d58，使用字符串 "buffersink"，根据条件分支处理，读写参数对象字段。
// 名称：av_buffersink_poll_frame
// 地址：0x3c53c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int av_buffersink_poll_frame(int param_1)

{
  int iVar1;
  uint uVar2;
  char *__s1;
  undefined4 uVar3;
  int iVar4;

  __s1 = (char *)**(undefined4 **)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 0x2c);
  uVar3 = **(undefined4 **)(param_1 + 0x10);
  iVar1 = strcmp(__s1,"buffersink");
  if ((((iVar1 != 0) && (iVar1 = strcmp(__s1,"abuffersink"), iVar1 != 0)) &&
      (iVar1 = strcmp(__s1,"ffbuffersink"), iVar1 != 0)) &&
     (iVar1 = strcmp(__s1,"ffabuffersink"), iVar1 != 0)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",
           "!strcmp(ctx->filter->name, \"buffersink\") || !strcmp(ctx->filter->name, \"abuffersink\") || !strcmp(ctx->filter->name, \"ffbuffersink\") || !strcmp(ctx->filter->name, \"ffabuffersink\")"
           ,"libavfilter/buffersink.c",0x171);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = av_fifo_size(*(undefined4 *)(iVar4 + 4));
  iVar1 = FUN_00038d58(uVar3);
  return iVar1 + (uVar2 >> 2);
}
