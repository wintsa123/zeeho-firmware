// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、av_freep、av_parser_close、av_free_packet，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a34e0
// 地址：0xa34e0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000a34e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x18) == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","s->nb_streams>0","libavformat/utils.c",0xdd4);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + (*(int *)(param_1 + 0x18) + 0x3fffffff) * 4) != param_2) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","s->streams[ s->nb_streams - 1 ] == st",
           "libavformat/utils.c",0xdd5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (0 < *(int *)(param_2 + 0xbc)) {
    iVar2 = 0;
    iVar3 = iVar2;
    do {
      iVar3 = iVar3 + 1;
      iVar1 = *(int *)(param_2 + 0xb8) + iVar2;
      iVar2 = iVar2 + 0xc;
      av_freep(iVar1);
    } while (iVar3 < *(int *)(param_2 + 0xbc));
  }
  av_freep(param_2 + 0xb8);
  *(undefined4 *)(param_2 + 0xbc) = 0;
  if (*(int *)(param_2 + 0xf8) != 0) {
    av_parser_close();
  }
  if (*(int *)(param_2 + 0x80) != 0) {
    av_free_packet(param_2 + 0x68);
  }
  av_dict_free(param_2 + 0x58);
  av_freep(param_2 + 0x104);
  av_freep(param_2 + 0x198);
  av_freep(*(int *)(param_2 + 8) + 0x60);
  av_freep(*(int *)(param_2 + 8) + 0x35c);
  av_freep((int *)(param_2 + 8));
  av_freep(param_2 + 0xc);
  if (*(int *)(param_2 + 0xc4) != 0) {
    av_freep(*(int *)(param_2 + 0xc4) + 0x20);
  }
  av_freep(param_2 + 0xc4);
  av_freep(param_2 + 0x2b0);
  iVar3 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar3;
  av_freep(*(int *)(param_1 + 0x1c) + iVar3 * 4);
  return;
}
