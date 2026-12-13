// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：ovl_dentry_version_inc
// 地址：0xc04e9b20
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_dentry_version_inc(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 100);
  if (*(int *)(*(int *)(param_1 + 0x28) + 100) == 0) {
    warn_slowpath_null("fs/overlayfs/super.c",0xf6);
  }
  uVar1 = *(uint *)(iVar2 + 8);
  *(uint *)(iVar2 + 8) = uVar1 + 1;
  *(uint *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + (uint)(0xfffffffe < uVar1);
  return;
}
