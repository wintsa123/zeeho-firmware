// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b7cbec，读写参数对象字段。
// 名称：FUN_41b8ee40
// 地址：0x41b8ee40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8ee40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = *param_1;
  *param_1 = &QListData::shared_null;
  uStack_8 = param_3;
  FUN_41b7cbec(&local_c);
  return;
}
