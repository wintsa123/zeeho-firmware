// 功能：功能未能确认；可见对 DataMemoryBarrier、qt_defaultDpiX 的调用。
// 名称：FUN_41899b40
// 地址：0x41899b40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_41899b40(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41a3a5e8 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41a3a5e8), iVar1 != 0)) {
    uVar2 = qt_defaultDpiX();
    fVar3 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    DAT_41a3a5ec = fVar3 / 96.0;
    __cxa_guard_release(&DAT_41a3a5e8);
  }
  return param_1 * DAT_41a3a5ec;
}
