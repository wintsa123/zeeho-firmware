// 功能：QDateTime：设置 UtcOffset。
// 名称：setUtcOffset
// 地址：0x414f436c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::setUtcOffset(int) */

void QDateTime::setUtcOffset(int param_1)

{
  int in_r1;

  setOffsetFromUtc((QDateTime *)param_1,in_r1);
  return;
}
