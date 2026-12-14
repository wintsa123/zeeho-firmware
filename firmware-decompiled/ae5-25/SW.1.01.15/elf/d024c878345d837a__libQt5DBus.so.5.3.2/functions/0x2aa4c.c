// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0002aa4c
// 地址：0x2aa4c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002aa4c(undefined4 *param_1)

{
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  *param_1 = &QArrayData::shared_null;
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = &QArrayData::shared_null;
  param_1[5] = &QArrayData::shared_null;
  param_1[6] = &QListData::shared_null;
  param_1[7] = &QArrayData::shared_null;
  return;
}
