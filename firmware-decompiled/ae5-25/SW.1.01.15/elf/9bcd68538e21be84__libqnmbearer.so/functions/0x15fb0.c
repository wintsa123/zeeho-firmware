// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_00015fb0
// 地址：0x15fb0
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015fb0(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00012f9a(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,1,4);
  }
  return param_1;
}
