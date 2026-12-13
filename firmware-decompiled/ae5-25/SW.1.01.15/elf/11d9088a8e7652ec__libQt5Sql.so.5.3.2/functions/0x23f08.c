// 功能：功能未能确认；可见对 QString::reallocData、SUB41 的调用。
// 名称：FUN_00023f08
// 地址：0x23f08
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00023f08(int *param_1)

{
  uint *puVar1;
  int iVar2;

  puVar1 = (uint *)*param_1;
  if ((1 < *puVar1) || (puVar1[1] + 1 < (puVar1[2] & 0x7fffffff))) {
    QString::reallocData((uint)param_1,SUB41(puVar1[1] + 1,0));
  }
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0xb) < '\0') {
    *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) & 0x7f;
  }
  return;
}
