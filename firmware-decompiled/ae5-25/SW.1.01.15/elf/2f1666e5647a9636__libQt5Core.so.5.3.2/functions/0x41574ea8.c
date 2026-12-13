// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 3 处的操作。
// 名称：FUN_41574ea8
// 地址：0x41574ea8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41574ea8(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 3) = param_3;
  *param_1 = QArrayData::shared_null;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  FUN_41574d80();
  return param_1;
}
