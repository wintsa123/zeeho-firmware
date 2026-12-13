// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_41597334
// 地址：0x41597334
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41597334(void)

{
  if ((DAT_4178d800 == '\0') && (DAT_4178d804 == (undefined4 *)0x0)) {
    DAT_4178d804 = operator_new(4);
    *DAT_4178d804 = QMapDataBase::shared_null;
    DAT_4178d800 = '\x01';
  }
  return DAT_4178d804;
}
