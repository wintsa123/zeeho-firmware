// 功能：返回 overlay dentry 的首个 lower dentry：层数非零时取 ovl_entry 层数组第一项，否则返回空指针。
// 名称：ovl_dentry_lower
// 地址：0xc04e9a04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_dentry_lower(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 100) + 0x18) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 100) + 0x20);
  }
  return uVar1;
}
