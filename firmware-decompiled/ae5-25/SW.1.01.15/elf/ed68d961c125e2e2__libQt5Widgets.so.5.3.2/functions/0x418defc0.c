// 功能：功能未能确认；可见对 QWidgetTextControl::document、QTextDocument::documentLayout 的调用。
// 名称：FUN_418defc0
// 地址：0x418defc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418defc0(int param_1)

{
  int *piVar1;
  undefined4 local_30 [4];
  undefined4 local_20 [4];

  FUN_418deb9a(local_20,param_1);
  FUN_41876aaa(local_30,local_20);
  if (*(int *)(param_1 + 0x164) == 0) {
    local_20[0] = local_30[0];
  }
  else {
    FUN_418decfc(param_1);
    QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x164));
    piVar1 = (int *)QTextDocument::documentLayout();
    (**(code **)(*piVar1 + 0x3c))();
    local_20[0] = local_30[0];
  }
  return local_20[0];
}
