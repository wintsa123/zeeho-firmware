// 功能：ZeehoSet::RightLongOperator：取当前行 OperatorWidget，若该行文本为 StatusDataInfo(DAT_0019ccfd) 则调用控件虚函数 +0xec(0) 并打印调试日志，否则无操作。
// 名称：RightLongOperator
// 地址：0x126718
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::RightLongOperator(int, OperatorWidget*) */

void ZeehoSet::RightLongOperator(int param_1,OperatorWidget *param_2)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  QList<configListItem> aQStack_3c [4];
  QDebug aQStack_38 [4];
  int *local_34 [2];
  int local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QAbstractItemView::currentIndex();
  iVar2 = local_2c;
  QList<configListItem>::QList(aQStack_3c,(QList *)(param_1 + 0x8c));
  iVar1 = QList<configListItem>::operator[](aQStack_3c,iVar2);
  QSharedPointer<OperatorWidget>::QSharedPointer
            ((QSharedPointer<OperatorWidget> *)local_34,(QSharedPointer *)(iVar1 + 0x24));
  iVar2 = QList<configListItem>::operator[](aQStack_3c,iVar2);
  iVar2 = QString::operator==((QString *)(iVar2 + 0xc),&DAT_0019ccfd);
  if (iVar2 != 0) {
    (**(code **)(*local_34[0] + 0xec))(local_34[0],0);
    local_2c = 1;
    uStack_28 = 0xbe;
    local_24 = "../Menu/ZeehoSet/ZeehoSet.cpp";
    local_20 = "virtual void ZeehoSet::RightLongOperator(int, OperatorWidget*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ZeehoSet");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,&DAT_0019ccfd);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightLongOperator");
    QDebug::operator<<(pQVar3,0xbe);
    QDebug::~QDebug(aQStack_38);
  }
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_34);
  QList<configListItem>::~QList(aQStack_3c);
  return;
}
