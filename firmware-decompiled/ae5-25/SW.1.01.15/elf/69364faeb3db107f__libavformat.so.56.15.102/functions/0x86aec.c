// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_close_dyn_buf、av_free、av_freep，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086aec
// 地址：0x86aec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00086aec(int *param_1)

{
  undefined4 local_14 [2];

  if (*param_1 != 0) {
    local_14[0] = 0;
    avio_close_dyn_buf(*param_1,local_14);
    *param_1 = 0;
    av_free(local_14[0]);
  }
  av_freep(param_1 + 0x24);
  av_free(param_1);
  return;
}
