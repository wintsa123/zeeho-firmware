// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41921e04、FUN_41873d40。
// 名称：FUN_41921fc8
// 地址：0x41921fc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921fc8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *local_c;

  local_c = &QListData::shared_null;
  FUN_41921e04(param_1,param_2,&local_c,&QListData::shared_null,param_1);
  FUN_41873d40(&local_c);
  return;
}
