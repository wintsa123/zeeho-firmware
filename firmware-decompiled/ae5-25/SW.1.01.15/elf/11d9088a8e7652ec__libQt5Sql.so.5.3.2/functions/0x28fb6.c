// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_00028fb6
// 地址：0x28fb6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00028fb6(int param_1)

{
  undefined4 local_c;

  local_c = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = &QHashData::shared_null;
  FUN_0002a320(&local_c);
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}
