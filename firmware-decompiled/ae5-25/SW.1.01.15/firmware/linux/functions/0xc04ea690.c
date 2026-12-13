// 功能：功能未能确认；可见对 lock_rename、unlock_rename 的调用。
// 名称：ovl_lock_rename_workdir
// 地址：0xc04ea690
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_lock_rename_workdir(int param_1,int param_2)

{
  int iVar1;

  if (param_1 != param_2) {
    iVar1 = lock_rename();
    if (iVar1 == 0) {
      return 0;
    }
    unlock_rename(param_1,param_2);
  }
  printk(&DAT_c075a37c);
  return 0xfffffffb;
}
