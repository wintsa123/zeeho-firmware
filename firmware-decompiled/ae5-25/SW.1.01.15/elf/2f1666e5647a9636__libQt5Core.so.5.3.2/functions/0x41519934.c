// 功能：功能未能确认；可见对 QTimeZonePrivate::QTimeZonePrivate 的调用。
// 名称：FUN_41519934
// 地址：0x41519934
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate *
FUN_41519934(QTimeZonePrivate *param_1,QTimeZonePrivate *param_2,undefined4 param_3,
            undefined4 param_4)

{
  undefined4 extraout_r2;

  QTimeZonePrivate::QTimeZonePrivate(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_41519858_1_41786d30;
  FUN_4151bb0e(param_1 + 0xc,param_2 + 0xc,extraout_r2,&PTR_FUN_41519858_1_41786d30,param_4);
  FUN_4151bbb8(param_1 + 0x10,param_2 + 0x10);
  FUN_41517740(param_1 + 0x14,param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  FUN_414d5462();
  return param_1;
}
