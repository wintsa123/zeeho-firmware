// 功能：功能未能确认；可见对 QDockWidgetLayout::sizeFromContent 的调用。
// 名称：FUN_418d549e
// 地址：0x418d549e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QSize * FUN_418d549e(QSize *param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  QSize *pQStack_18;
  undefined4 uStack_14;

  pQStack_18 = param_1;
  uStack_14 = param_2;
  piVar2 = (int *)FUN_418d6c18(param_2);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)param_1 = 0xffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffff;
  }
  else {
    bVar1 = (bool)FUN_418d6c00(param_2);
    (**(code **)(*piVar2 + 0x10))(&pQStack_18,piVar2);
    QDockWidgetLayout::sizeFromContent(param_1,bVar1);
  }
  return param_1;
}
