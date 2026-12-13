// 功能：功能未能确认；可见对 QTimeZonePrivate::QTimeZonePrivate 的调用。
// 名称：FUN_4151b514
// 地址：0x4151b514
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate * FUN_4151b514(QTimeZonePrivate *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  QTimeZonePrivate::QTimeZonePrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_41519858_1_41786d30;
  *(undefined1 **)(param_1 + 0xc) = QListData::shared_null;
  *(undefined1 **)(param_1 + 0x10) = QListData::shared_null;
  *(undefined1 **)(param_1 + 0x14) = QListData::shared_null;
  *(undefined1 **)(param_1 + 0x18) = QArrayData::shared_null;
  FUN_4151ab50(&uStack_14,param_1);
  FUN_4151ae64(param_1,&uStack_14);
  FUN_414d7bbc(&uStack_14);
  return param_1;
}
