// 功能：读取并返回 this 偏移 0x24 处的字段。
// 名称：GetIniConf
// 地址：0x80288
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcCalibrationCalc::GetIniConf() */

undefined4 __thiscall TcCalibrationCalc::GetIniConf(TcCalibrationCalc *this)

{
  return *(undefined4 *)(this + 0x24);
}
