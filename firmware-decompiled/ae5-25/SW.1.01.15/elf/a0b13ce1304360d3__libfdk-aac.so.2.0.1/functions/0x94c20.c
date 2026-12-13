// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00094c20
// 地址：0x94c20
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00094c20(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000940cc(param_1 + 0x50);
  FUN_000940f4(param_1 + 0x40);
  FUN_0008dd64(param_1 + 0x24c);
  return;
}
