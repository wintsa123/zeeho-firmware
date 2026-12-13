// 功能：功能未能确认；可见对 QAbstractAnimation::QAbstractAnimation、QTime::currentTime 的调用。
// 名称：FUN_41898608
// 地址：0x41898608
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractAnimation * FUN_41898608(QAbstractAnimation *param_1,QObject *param_2)

{
  undefined4 uVar1;

  QAbstractAnimation::QAbstractAnimation(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_419926ba_1_41a308d8;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  uVar1 = QTime::currentTime();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return param_1;
}
