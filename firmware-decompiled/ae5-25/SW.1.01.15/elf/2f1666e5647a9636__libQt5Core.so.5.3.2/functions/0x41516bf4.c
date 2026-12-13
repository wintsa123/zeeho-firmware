// 功能：功能未能确认；可见对 QTimeZonePrivate::QTimeZonePrivate、QTimeZonePrivate::isoOffsetFormat 的调用。
// 名称：FUN_41516bf4
// 地址：0x41516bf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate * FUN_41516bf4(QTimeZonePrivate *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *local_20;
  undefined1 *apuStack_1c [2];

  QTimeZonePrivate::QTimeZonePrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_41516248_1_41786c44;
  *(undefined1 **)(param_1 + 0xc) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x10) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x14) = QArrayData::shared_null;
  local_20 = QArrayData::shared_null;
  if (param_2 == 0) {
    apuStack_1c[0] = &DAT_4164c040;
    local_20 = QArrayData::shared_null;
  }
  else {
    QTimeZonePrivate::isoOffsetFormat((QTimeZonePrivate *)apuStack_1c,param_2);
  }
  puVar1 = local_20;
  local_20 = apuStack_1c[0];
  apuStack_1c[0] = puVar1;
  FUN_414d7bdc((QString *)apuStack_1c);
  QString::toUtf8_helper((QString *)apuStack_1c,(QString *)&local_20);
  FUN_415169cc(param_1,(QString *)apuStack_1c,param_2,(QString *)&local_20,(QString *)&local_20,0,
               (QString *)&local_20);
  FUN_414d7bbc((QString *)apuStack_1c);
  FUN_414d7bdc((QString *)&local_20);
  return param_1;
}
