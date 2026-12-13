// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：plist_copy
// 地址：0x1728c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_copy(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000170f0();
  return;
}
