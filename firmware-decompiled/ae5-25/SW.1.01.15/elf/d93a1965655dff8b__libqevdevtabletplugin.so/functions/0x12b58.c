// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_00012b58
// 地址：0x12b58
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012b58(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001219c(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,1,4);
  }
  return param_1;
}
