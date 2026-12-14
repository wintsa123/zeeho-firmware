// 功能：实现 av_buffersink_get_frame_rate：中止执行流程或报告断言失败；调用 strcmp、av_log、abort，使用字符串 "buffersink"，根据条件分支处理，读写参数对象字段。
// 名称：av_buffersink_get_frame_rate
// 地址：0x3c4d0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 * av_buffersink_get_frame_rate(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *__s1;

  __s1 = (char *)**(undefined4 **)(param_2 + 4);
  iVar1 = strcmp(__s1,"buffersink");
  if ((iVar1 != 0) && (iVar1 = strcmp(__s1,"ffbuffersink"), iVar1 != 0)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",
           "!strcmp(ctx->filter->name, \"buffersink\") || !strcmp(ctx->filter->name, \"ffbuffersink\")"
           ,"libavfilter/buffersink.c",0x166);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = *(undefined4 *)(**(int **)(param_2 + 0x10) + 0x78);
  *param_1 = *(undefined4 *)(**(int **)(param_2 + 0x10) + 0x74);
  param_1[1] = uVar2;
  return param_1;
}
