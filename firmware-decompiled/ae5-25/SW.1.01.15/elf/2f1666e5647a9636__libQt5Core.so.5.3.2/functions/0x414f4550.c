// 功能：QDateTime：设置 Time_t。
// 名称：setTime_t
// 地址：0x414f4550
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::setTime_t(unsigned int) */

void __thiscall QDateTime::setTime_t(QDateTime *this,uint param_1)

{
  setMSecsSinceEpoch(CONCAT44(param_1,this));
  return;
}
