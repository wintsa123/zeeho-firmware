// 功能：析构 SetupTouchCalibration 对象。
// 名称：~SetupTouchCalibration
// 地址：0x6e28c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTouchCalibration::~SetupTouchCalibration() */

SetupTouchCalibration * __thiscall
SetupTouchCalibration::~SetupTouchCalibration(SetupTouchCalibration *this)

{
  ~SetupTouchCalibration(this);
  operator_delete(this,0x18);
  return this;
}
