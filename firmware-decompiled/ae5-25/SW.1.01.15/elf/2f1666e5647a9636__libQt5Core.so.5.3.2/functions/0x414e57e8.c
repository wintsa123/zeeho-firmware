// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_414e57e8
// 地址：0x414e57e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414e57e8(undefined4 *param_1)

{
  int iVar1;

  if ((*(int *)*param_1 == 0) || ((*(int *)*param_1 != -1 && (iVar1 = FUN_414d552c(), iVar1 == 0))))
  {
    QArrayData::deallocate((QArrayData *)*param_1,4,4);
  }
  return param_1;
}
