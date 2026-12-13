// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x70 处的操作。
// 名称：xmlXPathRegisterFuncLookup
// 地址：0x5c90c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathRegisterFuncLookup(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x70) = param_2;
    *(undefined4 *)(param_1 + 0x74) = param_3;
  }
  return;
}
