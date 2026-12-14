// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，读写参数对象字段。
// 名称：FUN_0001b0dc
// 地址：0x1b0dc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001b0dc(undefined4 *param_1)

{
  ft_mem_free(param_1[7],*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  return;
}
