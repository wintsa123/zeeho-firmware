// 功能：功能未能确认；可见对 av_freep、av_realloc 的调用。
// 名称：av_reallocp
// 地址：0x248e0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_reallocp(int *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    av_freep();
    return 0;
  }
  iVar1 = av_realloc(*param_1);
  if (iVar1 == 0) {
    av_freep(param_1);
    return 0xfffffff4;
  }
  *param_1 = iVar1;
  return 0;
}
