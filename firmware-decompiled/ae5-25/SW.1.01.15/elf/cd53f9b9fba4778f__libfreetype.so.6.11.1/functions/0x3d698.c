// 功能：功能未能确认；可见对 ft_mem_free 的调用。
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
