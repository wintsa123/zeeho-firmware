// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_00021760
// 地址：0x21760
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021760(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001a094(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,4,4);
  }
  return param_1;
}
