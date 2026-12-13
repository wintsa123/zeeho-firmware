// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_00013a1c
// 地址：0x13a1c
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013a1c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001375c(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,2,4);
  }
  return param_1;
}
