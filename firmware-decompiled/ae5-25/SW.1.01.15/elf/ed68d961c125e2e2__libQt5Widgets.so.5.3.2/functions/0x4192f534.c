// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：FUN_4192f534
// 地址：0x4192f534
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4192f534(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = QVariant::userType();
  if (iVar1 == 0x15) {
    puVar2 = (undefined4 *)QVariant::constData();
    local_18 = *puVar2;
    uStack_14 = puVar2[1];
  }
  else {
    local_18 = 0xffffffff;
    uStack_14 = 0xffffffff;
    iVar1 = QVariant::convert(param_2,(void *)0x15);
    if (iVar1 == 0) {
      *param_1 = 0xffffffff;
      param_1[1] = 0xffffffff;
      return param_1;
    }
  }
  *param_1 = local_18;
  param_1[1] = uStack_14;
  return param_1;
}
