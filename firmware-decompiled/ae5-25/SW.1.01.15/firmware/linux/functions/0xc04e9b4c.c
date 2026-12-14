// 功能：读取 overlay dentry 的 64 位版本号：直接返回 ovl_entry+8 处的计数器值。
// 名称：ovl_dentry_version_get
// 地址：0xc04e9b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 ovl_dentry_version_get(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 100);
  if (*(int *)(*(int *)(param_1 + 0x28) + 100) == 0) {
    warn_slowpath_null("fs/overlayfs/super.c",0xfe);
    return *(undefined8 *)(iVar1 + 8);
  }
  return *(undefined8 *)(iVar1 + 8);
}
