// 功能：功能未能确认；可见将 0xffff 写入 param_1 偏移 3 处的操作。
// 名称：FUN_41573550
// 地址：0x41573550
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41573550(undefined4 *param_1)

{
  *param_1 = QArrayData::shared_null;
  param_1[1] = QArrayData::shared_null;
  param_1[2] = 0xffffffff;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  return;
}
