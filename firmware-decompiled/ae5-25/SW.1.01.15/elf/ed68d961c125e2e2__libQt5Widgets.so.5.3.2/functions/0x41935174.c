// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_41935174
// 地址：0x41935174
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41935174(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_41935174_1_41a27efc;
  FUN_418cdba8(param_1 + 0xd);
  iVar1 = FUN_4186e0b6(param_1[0xc]);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)param_1[0xc],1,4);
  }
  FUN_4193515a(param_1 + 0xb);
  iVar1 = FUN_4186e0b6(param_1[10]);
  if (iVar1 == 0) {
    FUN_41930ed0(param_1[10]);
  }
  iVar1 = FUN_4186e0b6(param_1[9]);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)param_1[9],8,4);
  }
  return param_1;
}
