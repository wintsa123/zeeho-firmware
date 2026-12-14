// 功能：kern_mount_data：以内核方式挂载指定文件系统类型（通常传 type->name 与 data，flags 为 0），返回 vfsmount 或错误指针；供内建伪文件系统初始化使用。
// 名称：kern_mount_data
// 地址：0xc04a5ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kern_mount_data(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffed;
  }
  uVar1 = vfs_kern_mount_part_0(param_1,0x400000,*param_1,param_2);
  if (uVar1 < 0xfffff001) {
    *(undefined4 *)(uVar1 + 100) = 0xffffffea;
  }
  return uVar1;
}
