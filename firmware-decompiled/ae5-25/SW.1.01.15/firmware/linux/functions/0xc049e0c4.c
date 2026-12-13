// 功能：功能未能确认；可见对 __fdget、do_vfs_ioctl 的调用。
// 名称：sys_ioctl
// 地址：0xc049e0c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_ioctl(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    uVar2 = do_vfs_ioctl(uVar3,param_1,param_2,param_3);
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return uVar2;
    }
  }
  return uVar2;
}
