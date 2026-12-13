// 功能：功能未能确认；可见对 dentry_needs_remove_privs_part_0 的调用。
// 名称：dentry_needs_remove_privs
// 地址：0xc04a3950
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dentry_needs_remove_privs(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 0x28) + 0xc) << 0x13 < 0) {
    return 0;
  }
  uVar1 = dentry_needs_remove_privs_part_0();
  return uVar1;
}
