// 功能：SetupDrRevrCVBS3：读取 ItemStr。
// 名称：getItemStr
// 地址：0x73218
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrRevrCVBS3::getItemStr() */

SetupDrRevrCVBS3 * __thiscall SetupDrRevrCVBS3::getItemStr(SetupDrRevrCVBS3 *this)

{
  QObject::tr((char *)this,"CVBS3",0);
  return this;
}
