// 功能：功能未能确认；可见调用方 QSqlCachedResult::cacheNext。
// 名称：FUN_00024ea4
// 地址：0x24ea4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024ea4(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
  }
  return;
}
