// 功能：功能未能确认；可见对 QDateTime::currentDateTime、QDateTime::time 的调用。
// 名称：getSysTime
// 地址：0x8628c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTime::getSysTime(int&, int&) */

void __thiscall SetupTime::getSysTime(SetupTime *this,int *param_1,int *param_2)

{
  int iVar1;
  SetupTime *pSStack_20;
  int *local_1c;
  int *piStack_18;

  pSStack_20 = this;
  local_1c = param_1;
  piStack_18 = param_2;
  QDateTime::currentDateTime();
  local_1c = (int *)QDateTime::time();
  iVar1 = QTime::hour();
  *param_1 = iVar1;
  local_1c = (int *)QDateTime::time();
  iVar1 = QTime::minute();
  *param_2 = iVar1;
  QDateTime::~QDateTime((QDateTime *)&pSStack_20);
  return;
}
