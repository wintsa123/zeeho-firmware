// 功能：功能未能确认；可见调用方 QSqlDatabase::drivers。
// 名称：FUN_00020d3e
// 地址：0x20d3e
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00020d3e(int param_1)

{
  do {
    FUN_0001f4a6(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00020d3e();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
