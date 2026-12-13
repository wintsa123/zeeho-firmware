// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_41878336
// 地址：0x41878336
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41878336(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,0x24,4);
  }
  return param_1;
}
