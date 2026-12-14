// 功能：实现 currentTime：处理相关业务逻辑；调用 QTime::currentTime、QDateTime::currentDateTime、QDateTime::time、QDateTime::~QDateTime，返回处理结果。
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
