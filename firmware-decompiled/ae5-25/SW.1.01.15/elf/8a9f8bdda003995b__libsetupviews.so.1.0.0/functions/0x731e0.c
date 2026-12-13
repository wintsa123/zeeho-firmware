// 功能：SetupDrRevrCVBS1：读取 ItemStr。
// 名称：getItemStr
// 地址：0x731e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrRevrCVBS1::getItemStr() */

SetupDrRevrCVBS1 * __thiscall SetupDrRevrCVBS1::getItemStr(SetupDrRevrCVBS1 *this)

{
  QObject::tr((char *)this,"CVBS1",0);
  return this;
}
