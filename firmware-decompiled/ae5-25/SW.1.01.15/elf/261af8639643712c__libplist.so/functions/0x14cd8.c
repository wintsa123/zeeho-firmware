// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：plist_free
// 地址：0x14cd8
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00014b3a();
  return;
}
