// 功能：QDateTime：设置 日期。
// 名称：setDate
// 地址：0x414f42ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::setDate(QDate const&) */

void __thiscall QDateTime::setDate(QDateTime *this,QDate *param_1)

{
  undefined4 extraout_r3;
  undefined4 uVar1;
  QDateTime *pQVar2;
  QDate *local_14;

  pQVar2 = this;
  local_14 = param_1;
  detach(this);
  uVar1 = *(undefined4 *)this;
  local_14 = (QDate *)time();
  FUN_414f21e2(uVar1,param_1,&local_14,extraout_r3,pQVar2);
  return;
}
