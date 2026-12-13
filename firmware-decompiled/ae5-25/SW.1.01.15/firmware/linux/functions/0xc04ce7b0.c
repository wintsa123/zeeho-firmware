// 功能：功能未能确认；可见对 kernfs_find_and_get_ns、kernfs_setattr 的调用。
// 名称：sysfs_chmod_file
// 地址：0xc04ce7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysfs_chmod_file(int param_1,undefined4 *param_2,ushort param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_48;
  ushort uStack_44;

  iVar1 = kernfs_find_and_get_ns(*(undefined4 *)(param_1 + 0x18),*param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uStack_48 = 1;
    uStack_44 = *(ushort *)(iVar1 + 0x46) & 0xf000 | param_3 & 0xfff;
    uVar2 = kernfs_setattr(iVar1,&uStack_48);
    kernfs_put(iVar1);
  }
  return uVar2;
}
