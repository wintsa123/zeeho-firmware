// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段。
// 名称：FUN_415cb5a8
// 地址：0x415cb5a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cb5a8(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = QArrayData::shared_null;
  param_1[4] = QArrayData::shared_null;
  param_1[2] = QHashData::shared_null;
  param_1[3] = QArrayData::shared_null;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[5] = QListData::shared_null;
  return;
}
