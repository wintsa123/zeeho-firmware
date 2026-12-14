// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000da0ec
// 地址：0xda0ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000da0ec(int *param_1)

{
  if (*(int *)(*param_1 + 0x2ac) == 0) {
    return;
  }
  memset((void *)param_1[10],0x7f,param_1[5] * param_1[6]);
  param_1[9] = 0;
  param_1[8] = param_1[3] * 3;
  return;
}
