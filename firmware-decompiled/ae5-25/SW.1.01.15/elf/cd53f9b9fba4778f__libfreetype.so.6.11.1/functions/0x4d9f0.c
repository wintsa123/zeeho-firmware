// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free。
// 名称：FUN_0004d9f0
// 地址：0x4d9f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004d9f0(undefined4 *param_1)

{
  ft_mem_free(*param_1,param_1[1]);
  param_1[1] = 0;
  return;
}
