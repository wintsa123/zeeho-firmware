// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418dc242，读写参数对象字段。
// 名称：FUN_418d70f4
// 地址：0x418d70f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d70f4(int param_1)

{
  undefined4 local_c;

  local_c = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 **)(param_1 + 0x24) = &QListData::shared_null;
  FUN_418dc242(&local_c);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
