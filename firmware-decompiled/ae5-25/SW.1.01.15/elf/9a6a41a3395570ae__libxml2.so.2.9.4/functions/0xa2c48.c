// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：xmlSchemaValueAppend
// 地址：0xa2c48
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaValueAppend(int param_1,int param_2)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 4) = param_2;
  return 0;
}
