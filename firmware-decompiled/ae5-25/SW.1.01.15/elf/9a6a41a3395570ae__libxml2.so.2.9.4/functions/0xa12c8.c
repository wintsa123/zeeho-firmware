// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc4 处的操作。
// 名称：xmlSchemaValidateSetLocator
// 地址：0xa12c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaValidateSetLocator(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc4) = param_2;
    *(undefined4 *)(param_1 + 200) = param_3;
  }
  return;
}
