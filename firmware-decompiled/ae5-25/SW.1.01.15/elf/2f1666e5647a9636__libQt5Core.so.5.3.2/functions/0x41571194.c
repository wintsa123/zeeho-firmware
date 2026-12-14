// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41573550、FUN_41571170，操作全局量 DAT_41782fe0，读写参数对象字段。
// 名称：FUN_41571194
// 地址：0x41571194
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41571194(undefined4 *param_1)

{
  param_1[1] = 8;
  param_1[2] = QArrayData::shared_null;
  *param_1 = &DAT_41782fe0;
  FUN_41573550(param_1 + 4);
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x15] = QHashData::shared_null;
  FUN_41571170(param_1);
  return;
}
