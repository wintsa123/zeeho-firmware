// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::document、QTextDocument::documentLayout、QMetaObject::cast、QTextDocumentLayout::setFixedColumnWidth、QTextDocumentLayout::dynamicDocumentSize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418fce20
// 地址：0x418fce20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fce20(int param_1)

{
  byte bVar1;
  QSizeF *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  int local_48;
  int local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined8 local_38;

  pQVar2 = (QSizeF *)QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
  piVar3 = (int *)QTextDocument::documentLayout();
  iVar4 = QMetaObject::cast((QObject *)&QTextDocumentLayout::staticMetaObject);
  if (iVar4 != 0) {
    QTextDocumentLayout::setFixedColumnWidth(iVar4);
  }
  iVar4 = QMetaObject::cast((QObject *)&QTextDocumentLayout::staticMetaObject);
  if (iVar4 == 0) {
    local_38 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  }
  else {
    local_38 = QTextDocumentLayout::dynamicDocumentSize();
  }
  FUN_418fe702(&local_48,(QVariant *)&local_38);
  bVar1 = *(byte *)(param_1 + 0x1b0);
  *(byte *)(param_1 + 0x1b0) = bVar1 | 1;
  if (*(int *)(param_1 + 0x1a4) == 2) {
    iVar6 = *(int *)(param_1 + 0x1a8);
  }
  else {
    iVar6 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    iVar6 = (*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10)) + 1;
    if (*(int *)(param_1 + 0x1a4) == 0) {
      QTextDocument::documentLayout();
      QObject::property((char *)&local_38);
      iVar5 = QVariant::type();
      if (iVar5 == 1) {
        iVar5 = QVariant::toBool();
        if (iVar5 == 0) {
          iVar6 = 0;
        }
      }
      QVariant::~QVariant((QVariant *)&local_38);
    }
  }
  local_38._0_4_ = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  local_38._4_4_ = 0xbf800000;
  QTextDocument::setPageSize(pQVar2);
  if (iVar4 != 0) {
    iVar6 = QAbstractSlider::value(*(QAbstractSlider **)(param_1 + 0x134));
    iVar5 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    fVar7 = (float)VectorSignedToFloat((*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14)) + 1 + iVar6
                                       ,(byte)(in_fpscr >> 0x16) & 3);
    QTextDocumentLayout::ensureLayouted(fVar7);
  }
  *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) & 0xfe | bVar1 & 1;
  if (iVar4 == 0) {
    local_38 = (**(code **)(*piVar3 + 0x3c))(piVar3);
  }
  else {
    local_38 = QTextDocumentLayout::dynamicDocumentSize();
  }
  FUN_418fe702(auStack_40,(QVariant *)&local_38);
  if ((-1 < local_48) && (-1 < local_44)) {
    iVar4 = FUN_418739be(*(undefined4 *)(param_1 + 0x134),0x10);
    if ((iVar4 == 0) &&
       (((iVar4 = *(int *)(*(int *)(param_1 + 0x150) + 0x14),
         (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) + 1 < local_48 && (local_3c < local_44))
        && (local_3c <= (*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14)) + 1)))) {
      return;
    }
  }
  FUN_418fcfc4(param_1);
  return;
}
