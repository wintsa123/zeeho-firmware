// 功能：功能未能确认；可见调用方 QSqlResult::bindValueType。
// 名称：FUN_000234e2
// 地址：0x234e2
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000234e2(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;

  if (*(int *)(*param_1 + 0xc) != 0) {
    piVar1 = (int *)FUN_00024548(param_1,param_2,0,*(int *)(*param_1 + 0xc),param_4);
    if (*piVar1 != *param_1) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return *param_3;
}
