// 功能：TcTouchConfig::IsTouchDeviceExist：检查触摸设备文件 /dev/touch_conf 是否存在。
// 名称：IsTouchDeviceExist
// 地址：0x8034e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcTouchConfig::IsTouchDeviceExist() */

void __thiscall TcTouchConfig::IsTouchDeviceExist(TcTouchConfig *this)

{
  (*(code *)&LAB_00064520)(this + 0x10);
  return;
}
