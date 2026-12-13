// 功能：调用 memmove 移动可重叠的内存区间。
// 名称：fusion_vector_remove
// 地址：0x16c50
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_vector_remove(int param_1,int param_2)

{
  memmove((void *)(*(int *)(param_1 + 4) + param_2 * 4),
          (void *)(*(int *)(param_1 + 4) + param_2 * 4 + 4),
          ((*(int *)(param_1 + 8) - param_2) + -1) * 4);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return 0;
}
