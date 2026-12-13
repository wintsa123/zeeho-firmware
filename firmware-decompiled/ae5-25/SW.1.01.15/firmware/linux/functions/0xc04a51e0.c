// 功能：功能未能确认；可见对 __sb_end_write 的调用。
// 名称：mnt_drop_write_file
// 地址：0xc04a51e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_drop_write_file(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
  __sb_end_write(*(undefined4 *)(iVar1 + 4),1);
  return;
}
