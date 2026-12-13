// 功能：SetupTouchCalibration：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e7c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTouchCalibration::getItemStr() */

SetupTouchCalibration * __thiscall SetupTouchCalibration::getItemStr(SetupTouchCalibration *this)

{
  QObject::tr((char *)this,"Touch Calibration",0);
  return this;
}
