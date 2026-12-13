// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlExpIsNillable
// 地址：0x89da4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlExpIsNillable(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(byte *)(param_1 + 1) & 1;
}
