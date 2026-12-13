// 功能：功能未能确认；可见对 QTimeZonePrivate::QTimeZonePrivate 的调用。
// 名称：FUN_41516968
// 地址：0x41516968
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate * FUN_41516968(QTimeZonePrivate *param_1,QTimeZonePrivate *param_2)

{
  QTimeZonePrivate::QTimeZonePrivate(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined ***)param_1 = &PTR_FUN_41516248_1_41786c44;
  FUN_414d5462();
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  FUN_414d5462();
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  FUN_414d5462();
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  return param_1;
}
