// 功能：功能未能确认；可见对 QIODevicePrivate::QIODevicePrivate 的调用。
// 名称：FUN_41555dee
// 地址：0x41555dee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QIODevicePrivate * FUN_41555dee(QIODevicePrivate *param_1,undefined *param_2)

{
  undefined4 extraout_r2;
  QIODevicePrivate *pQVar1;
  undefined *local_14;

  pQVar1 = param_1;
  local_14 = param_2;
  QIODevicePrivate::QIODevicePrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_41555da8_1_41786f80;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined1 **)(param_1 + 0x84) = QListData::shared_null;
  *(undefined4 *)(param_1 + 0x94) = 0x4000;
  local_14 = QArrayData::shared_null;
  FUN_414e5288(param_1 + 0x84,&local_14,extraout_r2,QArrayData::shared_null,pQVar1);
  FUN_414d7bbc(&local_14);
  FUN_415566b8(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  param_1[0xb0] = (QIODevicePrivate)0x0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  return param_1;
}
