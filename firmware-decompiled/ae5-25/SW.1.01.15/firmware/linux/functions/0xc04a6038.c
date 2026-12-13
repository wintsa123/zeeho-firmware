// 功能：功能未能确认；可见对 __sb_start_write、__mnt_want_write_file 的调用。
// 名称：mnt_want_write_file
// 地址：0xc04a6038
// 组件：Linux
// 反编译器：Ghidra 12.2

int mnt_want_write_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  __sb_start_write(*(undefined4 *)(*(int *)(param_1 + 8) + 4),1,1,*(int *)(param_1 + 8),param_4);
  iVar1 = __mnt_want_write_file(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  __sb_end_write(*(undefined4 *)(*(int *)(param_1 + 8) + 4),1);
  return iVar1;
}
