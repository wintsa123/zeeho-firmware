// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段。
// 名称：FUN_41ba6844
// 地址：0x41ba6844
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba6844(undefined4 *param_1)

{
  *param_1 = 1;
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = &QArrayData::shared_null;
  param_1[3] = &QArrayData::shared_null;
  param_1[4] = &QArrayData::shared_null;
  param_1[6] = 0;
  param_1[0xd] = 0;
  param_1[5] = &QListData::shared_null;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 1;
  return;
}
