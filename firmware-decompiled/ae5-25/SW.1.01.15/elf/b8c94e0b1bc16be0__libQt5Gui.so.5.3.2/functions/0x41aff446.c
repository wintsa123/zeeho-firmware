// 功能：QBlittablePlatformPixmap：设置 DevicePixelRatio。
// 名称：setDevicePixelRatio
// 地址：0x41aff446
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::setDevicePixelRatio(float) */

void __thiscall
QBlittablePlatformPixmap::setDevicePixelRatio(QBlittablePlatformPixmap *this,float param_1)

{
  *(float *)(this + 0x40) = param_1;
  return;
}
