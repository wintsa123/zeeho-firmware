// 功能：QDateTime：设置 时间。
// 名称：setTime
// 地址：0x414f430c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::setTime(QTime const&) */

void __thiscall QDateTime::setTime(QDateTime *this,QTime *param_1)

{
  undefined4 uVar1;
  QDateTime *pQStack_18;
  QTime *pQStack_14;

  pQStack_18 = this;
  pQStack_14 = param_1;
  detach(this);
  uVar1 = *(undefined4 *)this;
  date();
  FUN_414f21e2(uVar1,&pQStack_18,param_1);
  return;
}
