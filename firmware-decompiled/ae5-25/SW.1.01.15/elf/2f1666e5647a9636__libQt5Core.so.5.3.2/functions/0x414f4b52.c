// 功能：功能未能确认；可见对 QDateTime::currentDateTime、QDateTime::time 的调用。
// 名称：currentTime
// 地址：0x414f4b52
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::currentTime() */

undefined4 QTime::currentTime(void)

{
  undefined4 uVar1;
  QDateTime aQStack_14 [8];

  QDateTime::currentDateTime(aQStack_14);
  uVar1 = QDateTime::time();
  QDateTime::~QDateTime(aQStack_14);
  return uVar1;
}
