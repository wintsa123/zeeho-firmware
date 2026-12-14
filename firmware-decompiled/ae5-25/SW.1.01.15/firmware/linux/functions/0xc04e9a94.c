// 功能：更新 overlay dentry 的 upper dentry：加告警检查后把 ovl_entry 的首指针替换为传入的底层 dentry。
// 名称：ovl_dentry_update
// 地址：0xc04e9a94
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_dentry_update(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 100);
  if (*(int *)(*(int *)(*(int *)(param_2 + 0x10) + 0x28) + 100) == 0) {
    warn_slowpath_null("fs/overlayfs/super.c",0xde,param_3,0,param_4);
    iVar1 = *piVar2;
    param_3 = extraout_r2;
  }
  else {
    iVar1 = *piVar2;
  }
  if (iVar1 == 0) {
    *piVar2 = param_2;
    return;
  }
  warn_slowpath_null("fs/overlayfs/super.c",0xdf,param_3,iVar1,param_4);
  *piVar2 = param_2;
  return;
}
