// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlSchemaCollapseString
// 地址：0xa6900
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaCollapseString(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000a20cc();
  return;
}
