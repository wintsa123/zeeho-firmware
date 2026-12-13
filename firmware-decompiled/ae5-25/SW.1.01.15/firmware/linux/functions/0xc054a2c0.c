// 功能：功能未能确认；可见对 device_destroy 的调用。
// 名称：__unlink_framebuffer
// 地址：0xc054a2c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __unlink_framebuffer(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_1 + 4);
  if (0x1f < uVar1) {
    return 0xffffffea;
  }
  iVar2 = (&DAT_c0800bdc)[uVar1];
  if (iVar2 != param_1) {
    return 0xffffffea;
  }
  if (*(int *)(iVar2 + 0x228) != 0) {
    device_destroy(_DAT_c084816c,uVar1 | 0x1d00000);
    *(undefined4 *)(iVar2 + 0x228) = 0;
  }
  return 0;
}
