// 功能：实现 av_reallocp：处理相关业务逻辑；调用 av_freep、av_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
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
