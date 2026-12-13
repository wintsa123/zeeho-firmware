// 功能：SpDisLabel：设置 IsLock。
// 名称：setIsLock
// 地址：0x41fe7c82
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setIsLock(bool) */

void __thiscall SpDisLabel::setIsLock(SpDisLabel *this,bool param_1)

{
  this[0x81] = (SpDisLabel)param_1;
  return;
}
