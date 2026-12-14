// 功能：实现 xmlSchemaCollapseString：处理相关业务逻辑；调用 FUN_000a20cc，根据条件分支处理。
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
