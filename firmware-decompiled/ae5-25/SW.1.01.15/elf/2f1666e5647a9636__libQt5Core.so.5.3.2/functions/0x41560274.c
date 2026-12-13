// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2e 处的操作。
// 名称：FUN_41560274
// 地址：0x41560274
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41560274(undefined4 *param_1)

{
  FUN_415546fe();
  *param_1 = &PTR_FUN_41560208_1_417871e8;
  *(undefined1 *)(param_1 + 0x2e) = 1;
  param_1[0x2f] = QArrayData::shared_null;
  return param_1;
}
