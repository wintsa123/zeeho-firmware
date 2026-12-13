// 功能：功能未能确认。
// 名称：yaffs_is_non_empty_dir
// 地址：0xc04f25e0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs_is_non_empty_dir(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 100) != 3)) {
    return false;
  }
  return (int *)(param_1 + 0x68) != *(int **)(param_1 + 0x68);
}
