// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_0001e9e0
// 地址：0x1e9e0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e9e0(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00019460(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,4,4);
  }
  return param_1;
}
