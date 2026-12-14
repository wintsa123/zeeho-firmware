// 功能：问题反馈页右操作：切换选中项状态并提交，按模式分支处理分页/上传/反馈请求，调用 logctrl 对话框与 SystemSet 页面切换。
// 名称：RightOperator
// 地址：0x14a9f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::RightOperator(QSharedPointer<OperatorWidget>) */

void ProblemFeedback::RightOperator(FirstBaseWidget *param_1)

{
  SystemSet *pSVar1;
  bool bVar2;
  QDebug *pQVar3;
  QTextStream *pQVar4;
  undefined4 uVar5;
  Menu *pMVar6;
  int iVar7;
  uint uVar8;
  int local_3c;
  QDebug aQStack_38 [4];
  SystemSet *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar7 = *(int *)(param_1 + 0xb4);
  if (iVar7 == 0) {
    QAbstractItemView::currentIndex();
    pSVar1 = local_34;
    QList<configListItem>::QList((QList<configListItem> *)&local_3c,(QList *)(param_1 + 0x8c));
    if ((int)pSVar1 < *(int *)(local_3c + 0xc) - *(int *)(local_3c + 8)) {
      iVar7 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pSVar1);
      uVar8 = (uint)(*(int *)(iVar7 + 0x1c) == 0);
      FirstBaseWidget::SetStateData(param_1,(int)pSVar1,uVar8,true);
      FirstBaseWidget::UpdateSelectRow(param_1);
      local_34 = (SystemSet *)0x1;
      uStack_30 = 0xdf;
      local_2c = "../Menu/MenuSet/SystemSet/ProblemFeedback.cpp";
      local_28 = "virtual void ProblemFeedback::RightOperator(QSharedPointer<OperatorWidget>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)
               QDebug::operator<<(aQStack_38,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ProblemFeedback set");
      iVar7 = QList<configListItem>::operator[]((QList<configListItem> *)&local_3c,(int)pSVar1);
      pQVar4 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar3,'\"');
      pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,(QString *)(iVar7 + 0xc));
      QTextStream::operator<<(pQVar4,'\"');
      pQVar3 = (QDebug *)QDebug::maybeSpace(pQVar3);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar8);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
      QDebug::operator<<(pQVar3,0xdf);
      QDebug::~QDebug(aQStack_38);
    }
    QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
    goto LAB_0014aada;
  }
  if (iVar7 != 2) {
    if (iVar7 == 1) {
      if ((*(int *)(param_1 + 0xb8) != 0) || (*(int *)(param_1 + 0xf0) != *(int *)(param_1 + 0x110))
         ) goto LAB_0014aada;
      if (param_1[0xb1] != (FirstBaseWidget)0x0) {
        setPageIndex((ProblemFeedback *)param_1,3);
        uploadLogProgessUpdate((ProblemFeedback *)param_1,0);
        iVar7 = *(int *)(param_1 + 0xac);
        if (iVar7 != 0) {
          getProblemType();
          logctrl::createDialogWithCause(iVar7,(QString *)&local_34);
          QString::~QString((QString *)&local_34);
        }
        uVar5 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)aQStack_38,"SystemSet");
        Menu::GetWidget((QString *)&local_34,uVar5,(QString *)aQStack_38);
        SystemSet::SetProblemFeedbask(local_34,1);
LAB_0014ac66:
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34)
        ;
        goto LAB_0014abb0;
      }
    }
    else {
      if (iVar7 == 3) {
        pMVar6 = (Menu *)Menu::GetInstance((QWidget *)0x0);
        uVar5 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)aQStack_38,"SystemSet");
        Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_34,uVar5,(QString *)aQStack_38);
        Menu::SetCurrentWidget(pMVar6,(QSharedPointer<OperatorWidget> *)&local_34,1);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34)
        ;
LAB_0014abb0:
        QString::~QString((QString *)aQStack_38);
        goto LAB_0014aada;
      }
      if (iVar7 != 4) goto LAB_0014aada;
      if (*(int *)(param_1 + 0xbc) == 0x66) {
        pMVar6 = (Menu *)Menu::GetInstance((QWidget *)0x0);
        uVar5 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)aQStack_38,"SystemSet");
        Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_34,uVar5,(QString *)aQStack_38);
        Menu::SetCurrentWidget(pMVar6,(QSharedPointer<OperatorWidget> *)&local_34,1);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34)
        ;
        QString::~QString((QString *)aQStack_38);
        setPageIndex((ProblemFeedback *)param_1,5);
        goto LAB_0014aada;
      }
      if (param_1[0xb1] != (FirstBaseWidget)0x0) {
        setPageIndex((ProblemFeedback *)param_1,3);
        uploadLogProgessUpdate((ProblemFeedback *)param_1,0);
        iVar7 = *(int *)(param_1 + 0xac);
        if (iVar7 != 0) {
          getProblemType();
          logctrl::createDialogWithCause(iVar7,(QString *)&local_34);
          QString::~QString((QString *)&local_34);
        }
        uVar5 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)aQStack_38,"SystemSet");
        Menu::GetWidget((QString *)&local_34,uVar5,(QString *)aQStack_38);
        SystemSet::SetProblemFeedbask(local_34,1);
        goto LAB_0014ac66;
      }
    }
  }
  bVar2 = (bool)Menu::GetInstance((QWidget *)0x0);
  Menu::JumpConnect(bVar2);
  param_1[0xb0] = (FirstBaseWidget)0x1;
LAB_0014aada:
  QWidget::update();
  return;
}
