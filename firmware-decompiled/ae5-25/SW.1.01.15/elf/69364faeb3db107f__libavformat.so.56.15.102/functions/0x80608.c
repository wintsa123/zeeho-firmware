// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080608
// 地址：0x80608
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00080608(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  av_freep(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
