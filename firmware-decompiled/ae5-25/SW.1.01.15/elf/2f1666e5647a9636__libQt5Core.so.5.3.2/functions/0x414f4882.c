// 功能：QDateTime：添加 Secs。
// 名称：addSecs
// 地址：0x414f4882
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::addSecs(long long) const */

QDateTime * __thiscall QDateTime::addSecs(QDateTime *this,longlong param_1)

{
  undefined4 in_r1;

  addMSecs(CONCAT44(in_r1,this));
  return this;
}
