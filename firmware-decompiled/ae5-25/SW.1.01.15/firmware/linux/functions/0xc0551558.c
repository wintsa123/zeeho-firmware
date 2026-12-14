// 功能：tty 设备创建失败路径的 release 回调：释放临时 device 对象所占的 slab 缓存内存
// 名称：tty_device_create_release
// 地址：0xc0551558
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tty_device_create_release(uint param_1)

{
  int iVar1;

  if (param_1 < 0x11) {
    return;
  }
  disableIRQinterrupts();
  iVar1 = _DAT_c08424f8 + (param_1 + 0x40000000 >> 0xc) * 0x20;
  if ((*(uint *)(iVar1 + 0x14) & 1) != 0) {
    iVar1 = *(uint *)(iVar1 + 0x14) - 1;
  }
  ___cache_free(*(undefined4 *)(iVar1 + 0x1c));
  return;
}
