// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// 名称：FUN_0001c7da
// 地址：0x1c7da
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001c7da(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 1;
  param_1[1] = &QHashData::shared_null;
  param_1[2] = param_2;
  *(undefined2 *)(param_1 + 3) = 0;
  return;
}
