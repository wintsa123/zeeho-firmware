// 功能：功能未能确认；可见对 disableIRQinterrupts、mount_nodev 的调用。
// 名称：rootfs_mount
// 地址：0xc0409534
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rootfs_mount(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = _DAT_c0836028;
  disableIRQinterrupts();
  _DAT_c0836028 = _DAT_c0836028 | 1;
  if ((int)(uVar1 << 0x1f) < 0) {
    return 0xffffffed;
  }
  uVar2 = 0xc04d58b9;
  if (DAT_c083602c != '\0') {
    uVar2 = 0xc04711a1;
  }
  uVar2 = mount_nodev(param_1,param_2,param_4,uVar2);
  return uVar2;
}
