// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate 的调用。
// 名称：FUN_41b35ecc
// 地址：0x41b35ecc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41b35ecc(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 **)(param_1 + 0x40) = &QHashData::shared_null;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  *(undefined **)param_1 = &DAT_41bedb64;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 **)(param_1 + 0xa4) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x88) = 1000;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 1;
  *(undefined4 *)(param_1 + 0x90) = 0;
  param_1[0xa0] = (QObjectPrivate)0x0;
  *(undefined4 *)(param_1 + 0x5c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x60) = 0xbf800000;
  param_1[0x94] = (QObjectPrivate)((byte)param_1[0x94] & 0xfc | 1);
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return param_1;
}
