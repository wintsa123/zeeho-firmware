// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、QList 的调用。
// 名称：ModeaddOperator
// 地址：0x126640
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::ModeaddOperator(OperatorWidget*) */

void ZeehoSet::ModeaddOperator(OperatorWidget *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QList<configListItem> aQStack_3c [4];
  QDebug aQStack_38 [4];
  int *local_34 [2];
  int local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QAbstractItemView::currentIndex();
  QList<configListItem>::QList(aQStack_3c,(QList *)(param_1 + 0x8c));
  iVar1 = QList<configListItem>::operator[](aQStack_3c,local_2c);
  QSharedPointer<OperatorWidget>::QSharedPointer
            ((QSharedPointer<OperatorWidget> *)local_34,(QSharedPointer *)(iVar1 + 0x24));
  (**(code **)(*local_34[0] + 0xdc))(local_34[0],0);
  local_2c = 1;
  uStack_28 = 0xb3;
  local_24 = "../Menu/ZeehoSet/ZeehoSet.cpp";
  local_20 = "virtual void ZeehoSet::ModeaddOperator(OperatorWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_38,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ZeehoSet");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mode+");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModeaddOperator");
  QDebug::operator<<(pQVar2,0xb3);
  QDebug::~QDebug(aQStack_38);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_34);
  QList<configListItem>::~QList(aQStack_3c);
  return;
}
