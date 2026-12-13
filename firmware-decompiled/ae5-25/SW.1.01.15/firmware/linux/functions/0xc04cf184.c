// 功能：功能未能确认；可见对 kernfs_get、kernfs_find_and_get_ns 的调用。
// 名称：__compat_only_sysfs_link_entry_to_kobj
// 地址：0xc04cf184
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __compat_only_sysfs_link_entry_to_kobj(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x18);
  if (iVar3 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    kernfs_get(iVar3);
    iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_2 + 0x18),param_3,0);
    if (iVar1 == 0) {
      kernfs_put(iVar3);
      uVar2 = 0xfffffffe;
    }
    else {
      uVar2 = kernfs_create_link(*(undefined4 *)(param_1 + 0x18),param_3,iVar1);
      if (uVar2 < 0xfffff001) {
        kernfs_put(iVar1);
        kernfs_put(iVar3);
        uVar2 = 0;
      }
      else {
        if (uVar2 == 0xffffffef) {
          sysfs_warn_dup(*(undefined4 *)(param_1 + 0x18),param_3);
        }
        kernfs_put(iVar1);
        kernfs_put(iVar3);
      }
    }
  }
  return uVar2;
}
