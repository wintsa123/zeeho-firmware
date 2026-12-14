// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QFont::QFont、FUN_41b2d5c2、FUN_41b2d5f0、QTextOption::QTextOption，操作全局量 PTR_FUN_41b2e1ce_1_41bed050，读写参数对象字段，返回处理结果。
// 名称：FUN_41b2d70c
// 地址：0x41b2d70c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41b2d70c(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined ***)param_1 = &PTR_FUN_41b2e1ce_1_41bed050;
  param_1[0x78] = (QObjectPrivate)0x1;
  *(undefined4 **)(param_1 + 0x44) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x4c) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 **)(param_1 + 0x7c) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x80) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x84) = &QHashData::shared_null;
  QFont::QFont((QFont *)(param_1 + 0x88));
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  FUN_41b2d5c2(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  FUN_41b2d5f0(param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined4 **)(param_1 + 0xa4) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0xa8) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0xac) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0xb0) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0xb4) = &QArrayData::shared_null;
  QTextOption::QTextOption((QTextOption *)(param_1 + 0xbc));
  *(undefined4 **)(param_1 + 0xd4) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0xd8) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0xdc) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0xe0) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0xfc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x100) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 **)(param_1 + 0xec) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0xf0) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x104) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x108) = &QArrayData::shared_null;
  QUrl::QUrl((QUrl *)(param_1 + 0x114));
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_1 + 200) = 0x42a00000;
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  param_1[0xbd] = (QObjectPrivate)((byte)param_1[0xbd] & 0xf0 | 4);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0x42200000;
  *(undefined4 *)(param_1 + 0x110) = 0x40800000;
  param_1[0x60] = (QObjectPrivate)0x0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  param_1[0x50] = (QObjectPrivate)0x1;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  param_1[0xf8] = (QObjectPrivate)((byte)param_1[0xf8] & 0xf8);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return param_1;
}
