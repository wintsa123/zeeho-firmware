// 功能：功能未能确认；可见调用方 QSqlQueryModel::setQuery。
// 名称：FUN_00025814
// 地址：0x25814
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00025814(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x88);
  iVar1 = param_2;
  if (param_2 < iVar2) {
    iVar1 = iVar2;
  }
  FUN_00025fe6((int *)(param_1 + 0x88),param_2,iVar1);
  memset(*(void **)(param_1 + 0x90),0,*(int *)(param_1 + 0x8c) << 2);
  return;
}
