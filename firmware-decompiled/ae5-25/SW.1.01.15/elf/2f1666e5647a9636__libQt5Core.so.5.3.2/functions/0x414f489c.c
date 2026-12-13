// 功能：功能未能确认；可见对 QDateTime、detach 的调用。
// 名称：fromMSecsSinceEpoch
// 地址：0x414f489c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::fromMSecsSinceEpoch(long long, Qt::TimeSpec, int) */

QDateTime * QDateTime::fromMSecsSinceEpoch(QDateTime *param_1)

{
  undefined4 extraout_r1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  QDateTime(param_1);
  detach(param_1);
  FUN_414f20e4(*(undefined4 *)param_1,in_stack_00000000,in_stack_00000004);
  setMSecsSinceEpoch(CONCAT44(extraout_r1,param_1));
  return param_1;
}
