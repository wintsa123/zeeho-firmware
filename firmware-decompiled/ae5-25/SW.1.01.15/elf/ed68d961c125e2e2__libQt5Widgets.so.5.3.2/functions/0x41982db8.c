// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419633f6、QStyleOption::QStyleOption，操作全局量 DAT_41a281a8，读写参数对象字段，返回处理结果。
// 名称：FUN_41982db8
// 地址：0x41982db8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41982db8(undefined4 *param_1)

{
  FUN_419633f6(param_1,0,1);
  param_1[0x1d] = 0xbf800000;
  param_1[0x1e] = 0xbf800000;
  param_1[0x1f] = 0xbf800000;
  param_1[0x20] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x21) = 1;
  *param_1 = &DAT_41a281a8;
  param_1[0x2a] = &QArrayData::shared_null;
  param_1[0x2b] = &QHashData::shared_null;
  param_1[0x2c] = &QHashData::shared_null;
  param_1[0x2d] = &QHashData::shared_null;
  param_1[0x38] = &QHashData::shared_null;
  param_1[0x39] = &QHashData::shared_null;
  param_1[0x43] = &QHashData::shared_null;
  param_1[0x44] = &QHashData::shared_null;
  param_1[0x34] = &QListData::shared_null;
  param_1[0x35] = &QListData::shared_null;
  param_1[0x36] = &QListData::shared_null;
  param_1[0x37] = &QListData::shared_null;
  param_1[0x3a] = &QListData::shared_null;
  param_1[0x3b] = &QListData::shared_null;
  param_1[0x3c] = &QListData::shared_null;
  param_1[0x3d] = &QListData::shared_null;
  *(byte *)((int)param_1 + 0x116) = *(byte *)((int)param_1 + 0x116) & 0xfc | 3;
  QStyleOption::QStyleOption((QStyleOption *)(param_1 + 0x49),1,0);
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x24] = 0xbf800000;
  param_1[0x25] = 0xbf800000;
  param_1[0x26] = 0xbf800000;
  param_1[0x22] = 0xbf800000;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x27] = 0xbf800000;
  param_1[0x28] = 0xbf800000;
  param_1[0x29] = 0xbf800000;
  param_1[0x23] = 0xbf800000;
  param_1[0x40] = 0xbf800000;
  param_1[0x41] = 0xbf800000;
  *(undefined2 *)(param_1 + 0x42) = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  return param_1;
}
