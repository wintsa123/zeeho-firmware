// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d698
// 地址：0x3d698
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003d698(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    ft_mem_free();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}
