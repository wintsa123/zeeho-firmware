// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：physicalSize
// 地址：0x41adb23a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::physicalSize() const */

undefined8 __thiscall QPlatformScreen::physicalSize(QPlatformScreen *this)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  (**(code **)(*(int *)this + 0xc))(&local_18,this);
  fVar1 = (float)VectorSignedToFloat((local_c - local_14) + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat((local_10 - local_18) + 1,(byte)(in_fpscr >> 0x16) & 3);
  return CONCAT44((fVar1 / 100.0) * 25.4,(fVar2 / 100.0) * 25.4);
}
