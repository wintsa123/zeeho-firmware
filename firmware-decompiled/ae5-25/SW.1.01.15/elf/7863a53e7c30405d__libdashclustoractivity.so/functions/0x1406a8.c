// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QList 的调用。
// 名称：DownOperator
// 地址：0x1406a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LightSet::DownOperator(OperatorWidget*) */

void LightSet::DownOperator(OperatorWidget *param_1)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  int iVar4;
  int local_34;
  QDebug aQStack_30 [4];
  int local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QAbstractItemView::currentIndex();
  iVar4 = local_2c;
  QList<configListItem>::QList((QList<configListItem> *)&local_34,(QList *)(param_1 + 0x8c));
  if (iVar4 < *(int *)(local_34 + 0xc) - *(int *)(local_34 + 8)) {
    iVar1 = QList<configListItem>::operator[]((QList<configListItem> *)&local_34,iVar4);
    iVar1 = *(int *)(iVar1 + 0x1c);
    if (iVar1 != 0) {
      iVar1 = iVar1 + -1;
      if (iVar1 < 1) {
        iVar1 = 1;
      }
      FirstBaseWidget::SetStateData((FirstBaseWidget *)param_1,iVar4,iVar1,true);
      FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,iVar4);
      iVar2 = LightLevel_LightVal(iVar1);
      PropertyDelegate::SetBlackLight(iVar2);
    }
    local_2c = 1;
    uStack_28 = 0x2b;
    local_24 = "../Menu/MenuSet/SystemSet/LightSet.cpp";
    local_20 = "virtual void LightSet::DownOperator(OperatorWidget*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"LightSet");
    iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_34,iVar4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)(iVar4 + 0xc));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"DownOperator");
    QDebug::operator<<(pQVar3,0x2b);
    QDebug::~QDebug(aQStack_30);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_34);
  return;
}
