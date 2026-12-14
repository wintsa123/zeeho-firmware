// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004004e
// 地址：0x4004e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0004004e(int *param_1)

{
  if ((param_1 != (int *)0x0) && (0 < *param_1)) {
    memset((void *)param_1[1],0,*param_1 << 2);
    *param_1 = 0;
  }
  return;
}
