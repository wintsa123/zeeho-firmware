// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：plist_free
// 地址：0x17090
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00016ea8();
  return;
}
