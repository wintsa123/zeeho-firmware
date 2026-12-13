// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_000121b0
// 地址：0x121b0
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000121b0(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001219c(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,2,4);
  }
  return param_1;
}
