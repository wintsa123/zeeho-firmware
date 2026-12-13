// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：FUN_41b4e42a
// 地址：0x41b4e42a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4e42a(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;

  pvVar1 = (void *)FUN_41b4ccf0();
  pvVar2 = (void *)QVariant::userType();
  if (pvVar2 == pvVar1) {
    puVar3 = (undefined4 *)QVariant::constData();
    param_2 = puVar3[1];
    puVar3 = (undefined4 *)*puVar3;
  }
  else {
    iVar4 = QVariant::convert(param_2,pvVar1);
    if (iVar4 == 0) {
      param_1[1] = 0;
      *param_1 = 0;
      return param_1;
    }
    puVar3 = param_1;
  }
  *param_1 = puVar3;
  param_1[1] = param_2;
  return param_1;
}
