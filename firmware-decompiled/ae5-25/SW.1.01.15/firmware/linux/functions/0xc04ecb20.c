// 功能：功能未能确认；可见对 __debugfs_create_file 的调用。
// 名称：debugfs_create_file_size
// 地址：0xc04ecb20
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_create_file_size(void)

{
  int iVar1;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;

  iVar1 = __debugfs_create_file();
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x30) = in_stack_00000008;
    *(undefined4 *)(iVar1 + 0x34) = in_stack_0000000c;
  }
  return;
}
