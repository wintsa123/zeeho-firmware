// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e716e，读写参数对象字段。
// 名称：FUN_41911508
// 地址：0x41911508
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41911508(undefined4 *param_1)

{
  undefined4 local_c;

  local_c = *param_1;
  *param_1 = &QListData::shared_null;
  FUN_418e716e(&local_c);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  return;
}
