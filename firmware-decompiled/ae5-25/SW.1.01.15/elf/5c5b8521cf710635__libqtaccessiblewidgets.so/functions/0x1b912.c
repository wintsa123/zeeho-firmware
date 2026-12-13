// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_0001b912
// 地址：0x1b912
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b912(undefined4 *param_1)

{
  int iVar1;

  if ((*(int *)*param_1 == 0) || ((*(int *)*param_1 != -1 && (iVar1 = FUN_0001b8f8(), iVar1 == 0))))
  {
    QArrayData::deallocate((QArrayData *)*param_1,2,4);
  }
  return param_1;
}
