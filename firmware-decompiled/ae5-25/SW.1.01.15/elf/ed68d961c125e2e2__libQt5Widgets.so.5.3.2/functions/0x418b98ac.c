// 功能：功能未能确认；函数体调用了 FUN_41873d40。
// 名称：FUN_418b98ac
// 地址：0x418b98ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b98ac(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = *param_1;
  *param_1 = &QListData::shared_null;
  uStack_8 = param_3;
  FUN_41873d40(&local_c);
  return;
}
