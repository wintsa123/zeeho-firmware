// 功能：功能未能确认；可见调用方 QSqlResultPrivate::positionalToNamedBinding。
// 名称：FUN_000248f0
// 地址：0x248f0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000248f0(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((*param_1 != 0) && (iVar1 = 0, *(int *)(*param_1 + 4) != 0)) {
    iVar1 = param_1[1];
  }
  return iVar1;
}
