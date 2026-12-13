// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// 名称：FUN_41573598
// 地址：0x41573598
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41573598(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_414d5462();
  param_1[1] = QArrayData::shared_null;
  param_1[2] = 0xfffefffe;
  *(undefined2 *)(param_1 + 3) = 0;
  return param_1;
}
