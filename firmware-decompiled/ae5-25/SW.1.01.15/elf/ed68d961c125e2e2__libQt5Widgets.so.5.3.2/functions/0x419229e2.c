// 功能：功能未能确认；可见对 QString::replace 的调用。
// 名称：qt_accStripAmp
// 地址：0x419229e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_accStripAmp(QString const&) */

QString * qt_accStripAmp(QString *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_r1;
  undefined4 local_24;
  undefined4 local_20;
  undefined *local_1c;
  undefined4 local_18;
  undefined *local_14;

  local_24 = *in_r1;
  FUN_4186dff2();
  local_20 = 2;
  local_1c = &DAT_419983dc;
  local_14 = &DAT_419983dd;
  local_18 = 1;
  puVar1 = (undefined4 *)QString::replace(&local_24,2,&DAT_419983dc,1,&DAT_419983dd,1);
  *(undefined4 *)param_1 = *puVar1;
  FUN_4186dff2();
  FUN_4186e0ca(&local_24);
  return param_1;
}
