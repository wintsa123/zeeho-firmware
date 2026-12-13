// 功能：功能未能确认；可见调用方 QDirModel::QDirModel。
// 名称：FUN_41948234
// 地址：0x41948234
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41948234(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = *param_1;
  *param_1 = &QArrayData::shared_null;
  uStack_c = param_2;
  FUN_41948180(&uStack_c);
  FUN_419482be(&uStack_c);
  FUN_419482be(&local_10);
  return;
}
