// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_close_dyn_buf、av_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000881f8
// 地址：0x881f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000881f8(int *param_1)

{
  undefined4 local_c;

  if (*param_1 != 0) {
    avio_close_dyn_buf(*param_1,&local_c);
    av_free(local_c);
    *param_1 = 0;
  }
  av_free(param_1);
  return;
}
