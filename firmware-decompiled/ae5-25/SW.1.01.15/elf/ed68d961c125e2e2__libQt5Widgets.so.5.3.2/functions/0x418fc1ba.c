// 功能：功能未能确认；可见对 QWidgetTextControl::document、QTextDocument::documentLayout 的调用。
// 名称：FUN_418fc1ba
// 地址：0x418fc1ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418fc1ba(undefined4 *param_1,QWidgetTextControl *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 local_20;

  QWidgetTextControl::document(param_2);
  piVar1 = (int *)QTextDocument::documentLayout();
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  iVar2 = QMetaObject::cast((QObject *)&QTextDocumentLayout::staticMetaObject);
  if (iVar2 == 0) {
    local_20 = (**(code **)(*piVar1 + 0x3c))(piVar1);
    FUN_418fe702(param_1,&local_20);
  }
  else {
    local_20 = QTextDocumentLayout::dynamicDocumentSize();
    FUN_418fe702(param_1,&local_20);
    iVar2 = QTextDocumentLayout::layoutStatus();
    if (0 < iVar2) {
      uVar3 = __aeabi_idiv(param_1[1] * 100);
      param_1[1] = uVar3;
    }
  }
  return param_1;
}
