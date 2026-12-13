// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2f 处的操作。
// 名称：FUN_41562f4e
// 地址：0x41562f4e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41562f4e(undefined4 *param_1)

{
  FUN_41555dee();
  *param_1 = &PTR_FUN_41562f1c_1_417873bc;
  param_1[0x2d] = QArrayData::shared_null;
  param_1[0x2e] = 0;
  *(undefined2 *)(param_1 + 0x2f) = 1;
  return param_1;
}
