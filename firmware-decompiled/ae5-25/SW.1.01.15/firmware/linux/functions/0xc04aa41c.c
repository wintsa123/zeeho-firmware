// 功能：功能未能确认；可见对 vfs_kern_mount、mntget 的调用。
// 名称：simple_pin_fs
// 地址：0xc04aa41c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint simple_pin_fs(undefined4 *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  uVar1 = *param_2;
  if (*param_2 == 0) {
    uVar2 = vfs_kern_mount(param_1,0x400000,*param_1);
    if (0xfffff000 < uVar2) {
      return uVar2;
    }
    uVar1 = *param_2;
    if (*param_2 == 0) {
      *param_2 = uVar2;
      uVar1 = uVar2;
    }
  }
  mntget(uVar1);
  *param_3 = *param_3 + 1;
  mntput(uVar2);
  return 0;
}
