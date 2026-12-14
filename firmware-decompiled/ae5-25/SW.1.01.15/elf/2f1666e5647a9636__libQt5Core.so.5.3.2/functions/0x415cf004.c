// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDateTime::QDateTime、FUN_415d9128，操作全局量 DAT_4178817c、PTR_FUN_415d0f7c_1_41786498，读写参数对象字段，返回处理结果。
// 名称：FUN_415cf004
// 地址：0x415cf004
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415cf004(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_4178817c;
  param_1[1] = param_2;
  QDateTime::QDateTime((QDateTime *)(param_1 + 2));
  *param_1 = &PTR_FUN_415d0f7c_1_41786498;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = QHashData::shared_null;
  param_1[5] = QHashData::shared_null;
  param_1[6] = QHashData::shared_null;
  param_1[7] = QHashData::shared_null;
  param_1[8] = QListData::shared_null;
  param_1[9] = QListData::shared_null;
  param_1[10] = QListData::shared_null;
  param_1[0xb] = QListData::shared_null;
  FUN_415d9128();
  return param_1;
}
