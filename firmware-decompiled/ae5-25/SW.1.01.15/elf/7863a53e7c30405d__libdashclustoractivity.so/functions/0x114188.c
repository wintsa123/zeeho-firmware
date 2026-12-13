// 功能：功能未能确认；可见调用方 QList::append。
// 名称：FUN_00114188
// 地址：0x114188
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00114188(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = operator_new(8);
  *puVar1 = *param_2;
  iVar2 = param_2[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    FUN_00114172(puVar1 + 1);
  }
  *param_1 = puVar1;
  return;
}
