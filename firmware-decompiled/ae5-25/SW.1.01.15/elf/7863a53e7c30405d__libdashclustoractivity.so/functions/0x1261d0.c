// 功能：ZeehoSet::RightOperator：取当前行配置项与其中的 OperatorWidget，按文本分派——CurrentDataInfo(DAT_0019d76d)、LastDataInfo(DAT_0019d792)、PkwhDataInfo(DAT_0019cc9f) 直接调用控件虚函数 +0xd4；RideDataInfo(DAT_0019df54) 调用 +0xd4 后检查 ConfigWord 位、m_noBoundFlag/m_serviceExpireFlag 及 Menu::GetWidget("RideDataInfo") 页面 +0xd8 标志，通过则置 param_1[6]=2、调用虚函数 +0x114、把当前控件写入 Menu 单例 +0x20 后切换页面；StatusDataInfo 未命中（跳到收尾）并输出各分支调试日志。
// 名称：RightOperator
// 地址：0x1261d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::RightOperator(QSharedPointer<OperatorWidget>) */

void ZeehoSet::RightOperator(int *param_1)

{
  char cVar1;
  int iVar2;
  QDebug *pQVar3;
  int iVar4;
  undefined4 uVar5;
  QList<configListItem> aQStack_44 [4];
  QDebug aQStack_40 [4];
  int *local_3c [2];
  int local_34 [2];
  char *local_2c;
  char *local_28;
  char *local_24;

  QAbstractItemView::currentIndex();
  iVar4 = local_34[0];
  QList<configListItem>::QList(aQStack_44,(QList *)(param_1 + 0x23));
  iVar2 = QList<configListItem>::operator[](aQStack_44,iVar4);
  QSharedPointer<OperatorWidget>::QSharedPointer
            ((QSharedPointer<OperatorWidget> *)local_3c,(QSharedPointer *)(iVar2 + 0x24));
  iVar2 = QList<configListItem>::operator[](aQStack_44,iVar4);
  iVar2 = QString::operator==((QString *)(iVar2 + 0xc),&DAT_0019d76d);
  if (iVar2 == 0) {
    iVar2 = QList<configListItem>::operator[](aQStack_44,iVar4);
    iVar2 = QString::operator==((QString *)(iVar2 + 0xc),&DAT_0019d792);
    if (iVar2 == 0) {
      iVar2 = QList<configListItem>::operator[](aQStack_44,iVar4);
      iVar2 = QString::operator==((QString *)(iVar2 + 0xc),&DAT_0019df54);
      if (iVar2 == 0) {
        iVar4 = QList<configListItem>::operator[](aQStack_44,iVar4);
        iVar4 = QString::operator==((QString *)(iVar4 + 0xc),&DAT_0019cc9f);
        if (iVar4 == 0) goto LAB_00126386;
        local_34[0] = 0;
        local_34[1] = 0;
        (**(code **)(*local_3c[0] + 0xd4))(local_3c[0],(QSharedPointer<OperatorWidget> *)local_34);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_34);
        local_34[0] = 1;
        local_34[1] = 0xa4;
        local_2c = "../Menu/ZeehoSet/ZeehoSet.cpp";
        local_28 = "virtual void ZeehoSet::RightOperator(QSharedPointer<OperatorWidget>)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)
                 QDebug::operator<<(aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ZeehoSet");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,&DAT_0019cc9f);
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
        QDebug::operator<<(pQVar3,0xa4);
      }
      else {
        local_34[0] = 0;
        local_34[1] = 0;
        (**(code **)(*local_3c[0] + 0xd4))(local_3c[0],(QSharedPointer<OperatorWidget> *)local_34);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_34);
        iVar4 = ConfigWord::GetInstance();
        if (-1 < (int)((uint)*(byte *)(iVar4 + 0x19) << 0x1e)) {
          if ((CurrentDataInfo::m_noBoundFlag != '\0') ||
             (CurrentDataInfo::m_serviceExpireFlag != '\0')) goto LAB_00126386;
          uVar5 = Menu::GetInstance((QWidget *)0x0);
          QString::QString((QString *)aQStack_40,"RideDataInfo");
          Menu::GetWidget((QSharedPointer<OperatorWidget> *)local_34,uVar5,(QString *)aQStack_40);
          cVar1 = *(char *)(local_34[0] + 0xd8);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)local_34);
          QString::~QString((QString *)aQStack_40);
          if (cVar1 != '\0') goto LAB_00126386;
          param_1[6] = 2;
          (**(code **)(*param_1 + 0x114))(param_1);
          iVar4 = Menu::GetInstance((QWidget *)0x0);
          QSharedPointer<OperatorWidget>::QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)local_34,
                     (QSharedPointer<OperatorWidget> *)local_3c);
          QSharedPointer<OperatorWidget>::operator=
                    ((QSharedPointer<OperatorWidget> *)(iVar4 + 0x20),
                     (QSharedPointer<OperatorWidget> *)local_34);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)local_34);
        }
        local_34[0] = 1;
        local_34[1] = 0x9f;
        local_2c = "../Menu/ZeehoSet/ZeehoSet.cpp";
        local_28 = "virtual void ZeehoSet::RightOperator(QSharedPointer<OperatorWidget>)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)
                 QDebug::operator<<(aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ZeehoSet");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,&DAT_0019df54);
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
        QDebug::operator<<(pQVar3,0x9f);
      }
    }
    else {
      local_34[0] = 0;
      local_34[1] = 0;
      (**(code **)(*local_3c[0] + 0xd4))(local_3c[0],(QSharedPointer<OperatorWidget> *)local_34);
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_34);
      local_34[0] = 1;
      local_34[1] = 0x91;
      local_2c = "../Menu/ZeehoSet/ZeehoSet.cpp";
      local_28 = "virtual void ZeehoSet::RightOperator(QSharedPointer<OperatorWidget>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)
               QDebug::operator<<(aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ZeehoSet");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,&DAT_0019d792);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
      QDebug::operator<<(pQVar3,0x91);
    }
  }
  else {
    local_34[0] = 0;
    local_34[1] = 0;
    (**(code **)(*local_3c[0] + 0xd4))(local_3c[0],(QSharedPointer<OperatorWidget> *)local_34);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_34);
    local_34[0] = 1;
    local_34[1] = 0x8c;
    local_2c = "../Menu/ZeehoSet/ZeehoSet.cpp";
    local_28 = "virtual void ZeehoSet::RightOperator(QSharedPointer<OperatorWidget>)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ZeehoSet");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,&DAT_0019d76d);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RightOperator");
    QDebug::operator<<(pQVar3,0x8c);
  }
  QDebug::~QDebug(aQStack_40);
LAB_00126386:
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_3c);
  QList<configListItem>::~QList(aQStack_44);
  return;
}
