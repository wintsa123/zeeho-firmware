// 功能：功能未能确认；可见调用方 QSqlCachedResult::fetch。
// 名称：FUN_00024e84
// 地址：0x24e84
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_00024e84(int param_1,int param_2)

{
  if ((*(char *)(param_1 + 0xc) == '\0') && (-1 < param_2)) {
    return param_2 * *(int *)(param_1 + 8) + *(int *)(param_1 + 8) <= *(int *)(param_1 + 4);
  }
  return false;
}
