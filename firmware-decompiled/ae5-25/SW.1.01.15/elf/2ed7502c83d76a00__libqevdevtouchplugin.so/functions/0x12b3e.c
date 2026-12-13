// 功能：功能未能确认；可见对 QTransform::QTransform、QString::fromLatin1_helper 的调用。
// 名称：FUN_00012b3e
// 地址：0x12b3e
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012b3e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 local_1c;
  undefined4 uStack_18;

  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[2] = &QListData::shared_null;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  param_1[5] = 0xffffffff;
  param_1[10] = 1;
  param_1[0xb] = 0;
  param_1[3] = &QHashData::shared_null;
  param_1[4] = &QHashData::shared_null;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x13] = &QArrayData::shared_null;
  local_1c = param_2;
  uStack_18 = param_3;
  QTransform::QTransform((QTransform *)(param_1 + 0x17));
  *(undefined1 *)(param_1 + 0x22) = 0;
  local_1c = QString::fromLatin1_helper("force_window",0xc);
  uVar1 = QtPrivate::QStringList_contains(param_3,&local_1c,1);
  *(undefined1 *)(param_1 + 0x14) = uVar1;
  FUN_0001401c(&local_1c);
  return param_1;
}
