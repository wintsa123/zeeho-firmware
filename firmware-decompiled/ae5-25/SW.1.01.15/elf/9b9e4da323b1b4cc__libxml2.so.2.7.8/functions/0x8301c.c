// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlSchemaIsValid
// 地址：0x8301c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlSchemaIsValid(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return (uint)(*(int *)(param_1 + 0x30) == 0);
}
