// 功能：ZeehoSet::ModesubOperator：取当前行配置项中的 OperatorWidget，调用其虚函数 +0xd8(0) 执行模式减操作，随后输出 "mode-" 调试日志。
// 名称：ModesubOperator
// 地址：0x126568
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::ModesubOperator(OperatorWidget*) */

void ZeehoSet::ModesubOperator(OperatorWidget *param_1)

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
  (**(code **)(*local_34[0] + 0xd8))(local_34[0],0);
  local_2c = 1;
  uStack_28 = 0xac;
  local_24 = "../Menu/ZeehoSet/ZeehoSet.cpp";
  local_20 = "virtual void ZeehoSet::ModesubOperator(OperatorWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_38,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ZeehoSet");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mode-");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ModesubOperator");
  QDebug::operator<<(pQVar2,0xac);
  QDebug::~QDebug(aQStack_38);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_34);
  QList<configListItem>::~QList(aQStack_3c);
  return;
}
