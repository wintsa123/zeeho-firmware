// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlListDelete
// 地址：0x500dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListDelete(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000500b0();
  return;
}
