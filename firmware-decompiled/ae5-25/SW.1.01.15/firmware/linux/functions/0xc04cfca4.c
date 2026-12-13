// 功能：功能未能确认；可见对 configfs_dir_set_ready 的调用。
// 名称：configfs_dir_set_ready
// 地址：0xc04cfca4
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_dir_set_ready(int param_1)

{
  int *piVar1;

  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xfffffbff;
  for (piVar1 = *(int **)(param_1 + 0x10); (int *)(param_1 + 0x10) != piVar1;
      piVar1 = (int *)*piVar1) {
    if (piVar1[7] << 0x15 < 0) {
      configfs_dir_set_ready(piVar1 + -2);
    }
  }
  return;
}
