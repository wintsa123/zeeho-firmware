// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4193bcba、FUN_4193c138、FUN_4193bca2，读写参数对象字段。
// 名称：FUN_41938d8c
// 地址：0x41938d8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41938d8c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_14;

  local_14 = param_2;
  FUN_4193bcba();
  local_14 = param_1[1];
  param_1[1] = &QMapDataBase::shared_null;
  FUN_4193c138(&local_14);
  local_14 = *param_1;
  *param_1 = &QLinkedListData::shared_null;
  FUN_4193bca2(&local_14);
  return;
}
