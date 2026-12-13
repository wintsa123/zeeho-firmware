// 功能：QWidgetTextControl：设置 Document。
// 名称：setDocument
// 地址：0x4190aca4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setDocument(QTextDocument*) */

void QWidgetTextControl::setDocument(QTextDocument *param_1)

{
  QObject *pQVar1;
  QPaintDevice *pQVar2;
  QObject *in_r1;
  int iVar3;
  undefined4 *local_1c [2];

  iVar3 = *(int *)(param_1 + 4);
  if (*(QObject **)(iVar3 + 0x40) != in_r1) {
    QObject::disconnect(*(QObject **)(iVar3 + 0x40),(char *)0x0,(QObject *)param_1,(char *)0x0);
    pQVar1 = (QObject *)QTextDocument::documentLayout();
    QObject::disconnect(pQVar1,(char *)0x0,(QObject *)param_1,(char *)0x0);
    pQVar2 = (QPaintDevice *)QTextDocument::documentLayout();
    QAbstractTextDocumentLayout::setPaintDevice(pQVar2);
    if (param_1 == *(QTextDocument **)((*(int **)(iVar3 + 0x40))[1] + 8)) {
      (**(code **)(**(int **)(iVar3 + 0x40) + 0x10))();
    }
    *(undefined4 *)(iVar3 + 0x40) = 0;
    local_1c[0] = &QArrayData::shared_null;
    FUN_41909820(iVar3,1,local_1c);
    FUN_4186e0ca(local_1c);
  }
  return;
}
