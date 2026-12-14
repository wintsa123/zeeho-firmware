// 功能：实现 logicalDpi：处理相关业务逻辑；调用 QPlatformScreen::logicalDpi、VectorSignedToFloat，返回处理结果。
// 名称：logicalDpi
// 地址：0x41adb198
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::logicalDpi() const */

float __thiscall QPlatformScreen::logicalDpi(QPlatformScreen *this)

{
  uint in_fpscr;
  float fVar1;
  double dVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  fVar1 = (float)(**(code **)(*(int *)this + 0x1c))();
  (**(code **)(*(int *)this + 0xc))(&local_18,this);
  VectorSignedToFloat((local_c - local_14) + 1,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat((local_10 - local_18) + 1,(byte)(in_fpscr >> 0x16) & 3);
  return (float)((dVar2 * 25.4) / (double)fVar1);
}
