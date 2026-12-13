// 功能：功能未能确认；可见将 0x100 写入 param_1 偏移 0x15 处的操作。
// 名称：FUN_00039d74
// 地址：0x39d74
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00039d74(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = param_2;
  *param_1 = 0;
  param_1[1] = 1;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[3] = 0;
  param_1[0x14] = &QArrayData::shared_null;
  *(undefined2 *)(param_1 + 0x15) = 0x100;
  return;
}
