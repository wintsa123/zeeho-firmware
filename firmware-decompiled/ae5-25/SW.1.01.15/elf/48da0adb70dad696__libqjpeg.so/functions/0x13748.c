// 功能：功能未能确认；可见对 QImageIOHandler::QImageIOHandler 的调用。
// 名称：FUN_00013748
// 地址：0x13748
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_00013748(QImageIOHandler *param_1)

{
  undefined4 *puVar1;

  QImageIOHandler::QImageIOHandler(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00013888_1_00025e28;
  puVar1 = operator_new(0x440);
  puVar1[7] = 0xffffffff;
  puVar1[8] = 0xffffffff;
  puVar1[0xb] = 0xffffffff;
  puVar1[0xc] = 0xffffffff;
  puVar1[0xf] = 0xffffffff;
  puVar1[0x10] = 0xffffffff;
  *puVar1 = 0x4b;
  puVar1[4] = 0x80000000;
  puVar1[2] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0x11] = &QArrayData::shared_null;
  puVar1[0x88] = 0;
  puVar1[0x10e] = 0;
  puVar1[0x12] = &QListData::shared_null;
  puVar1[0x10f] = param_1;
  *(undefined4 **)(param_1 + 8) = puVar1;
  DAT_00026220 = qt_convert_rgb888_to_rgb32_neon;
  return param_1;
}
