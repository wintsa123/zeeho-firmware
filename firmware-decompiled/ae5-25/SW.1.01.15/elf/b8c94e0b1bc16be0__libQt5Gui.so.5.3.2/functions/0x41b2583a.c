// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：FUN_41b2583a
// 地址：0x41b2583a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b2583a(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = QVariant::userType();
  if (iVar1 == 0x4d) {
    puVar2 = (undefined4 *)QVariant::constData();
    local_20 = *puVar2;
    local_1c = puVar2[1];
  }
  else {
    local_20 = 0;
    local_1c = 0;
    iVar1 = QVariant::convert(param_2,(void *)0x4d);
    if (iVar1 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      return param_1;
    }
  }
  *param_1 = local_20;
  param_1[1] = local_1c;
  return param_1;
}
