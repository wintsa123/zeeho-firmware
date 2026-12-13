// 功能：功能未能确认；可见对 QString::QString、Connection::Connection 的调用。
// 名称：FirstNewWidget
// 地址：0x114b70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MainMenu::FirstNewWidget(QString) */

void __thiscall MainMenu::FirstNewWidget(MainMenu *this,QString *param_2)

{
  int iVar1;
  ZeehoSet *this_00;
  QObject *pQVar2;
  Menu *pMVar3;
  CallInfo *this_01;
  DialogConnect *this_02;
  undefined4 uVar4;
  Music *this_03;
  MenuSet *this_04;
  CustomButtons *this_05;
  MessageCenter *this_06;
  Connection *this_07;
  QString aQStack_2c [4];
  ZeehoSet *local_28;
  QObject *pQStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = QString::operator==(param_2,"ZeehoSet");
  if (iVar1 == 0) {
    iVar1 = QString::operator==(param_2,"CallInfo");
    if (iVar1 == 0) {
      iVar1 = QString::operator==(param_2,"DialogConnect");
      if (iVar1 == 0) {
        iVar1 = QString::operator==(param_2,"Music");
        if (iVar1 == 0) {
          iVar1 = QString::operator==(param_2,"MenuSet");
          if (iVar1 == 0) {
            iVar1 = QString::operator==(param_2,"CustomButtons");
            if (iVar1 == 0) {
              local_28 = (ZeehoSet *)QString::operator==(param_2,"MessageCenter");
              if (local_28 == (ZeehoSet *)0x0) {
                iVar1 = QString::operator==(param_2,"Connection");
                if (iVar1 != 0) {
                  local_20 = 0x3ff;
                  local_1c = 599;
                  pQStack_24 = (QObject *)local_28;
                  QString::QString(aQStack_2c,&DAT_00189c32);
                  this_07 = operator_new(0xb8);
                  Connection::Connection
                            (this_07,local_28,pQStack_24,local_20,local_1c,aQStack_2c,this);
                  pQVar2 = operator_new(0x10);
                  *(Connection **)(pQVar2 + 0xc) = this_07;
                  *(undefined4 *)pQVar2 = 1;
                  *(undefined4 *)(pQVar2 + 4) = 1;
                  *(code **)(pQVar2 + 8) =
                       QtSharedPointer::
                       ExternalRefCountWithCustomDeleter<Connection,QtSharedPointer::NormalDeleter>
                       ::deleter;
                  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_07,0));
                  QString::~QString(aQStack_2c);
                  QWidget::hide();
                  Connection::InitWidget(this_07);
                  pMVar3 = (Menu *)Menu::GetInstance((QWidget *)0x0);
                  QString::QString(aQStack_2c,"Connection");
                  local_28 = (ZeehoSet *)this_07;
                  pQStack_24 = pQVar2;
                  FUN_00114172(&pQStack_24);
                  Menu::RegisetWidget(pMVar3,aQStack_2c,(QSharedPointer<OperatorWidget> *)&local_28)
                  ;
                  QSharedPointer<OperatorWidget>::~QSharedPointer
                            ((QSharedPointer<OperatorWidget> *)&local_28);
                  QString::~QString(aQStack_2c);
                  FUN_001143bc(pQVar2);
                }
              }
              else {
                this_06 = operator_new(0xb0);
                MessageCenter::MessageCenter(this_06,(QWidget *)this);
                pQVar2 = operator_new(0x10);
                *(MessageCenter **)(pQVar2 + 0xc) = this_06;
                *(undefined4 *)pQVar2 = 1;
                *(undefined4 *)(pQVar2 + 4) = 1;
                *(code **)(pQVar2 + 8) =
                     QtSharedPointer::
                     ExternalRefCountWithCustomDeleter<MessageCenter,QtSharedPointer::NormalDeleter>
                     ::deleter;
                QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_06,0));
                QWidget::hide();
                (**(code **)(*(int *)this_06 + 0x128))(this_06);
                local_28 = (ZeehoSet *)0x0;
                pQStack_24 = (QObject *)0x0;
                local_20 = 0x3ff;
                local_1c = 599;
                QWidget::setGeometry((QRect *)this_06);
                pMVar3 = (Menu *)Menu::GetInstance((QWidget *)0x0);
                QString::QString(aQStack_2c,"MessageCenter");
                local_28 = (ZeehoSet *)this_06;
                pQStack_24 = pQVar2;
                FUN_00114172(&pQStack_24);
                Menu::RegisetWidget(pMVar3,aQStack_2c,(QSharedPointer<OperatorWidget> *)&local_28);
                QSharedPointer<OperatorWidget>::~QSharedPointer
                          ((QSharedPointer<OperatorWidget> *)&local_28);
                QString::~QString(aQStack_2c);
                FUN_001143bc(pQVar2);
              }
            }
            else {
              this_05 = operator_new(0xac);
              CustomButtons::CustomButtons(this_05,(QWidget *)this);
              pQVar2 = operator_new(0x10);
              *(CustomButtons **)(pQVar2 + 0xc) = this_05;
              *(undefined4 *)pQVar2 = 1;
              *(undefined4 *)(pQVar2 + 4) = 1;
              *(code **)(pQVar2 + 8) =
                   QtSharedPointer::
                   ExternalRefCountWithCustomDeleter<CustomButtons,QtSharedPointer::NormalDeleter>::
                   deleter;
              QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_05,0));
              QWidget::hide();
              (**(code **)(*(int *)this_05 + 0x128))(this_05);
              local_28 = (ZeehoSet *)0x0;
              pQStack_24 = (QObject *)0x0;
              local_20 = 0x3ff;
              local_1c = 599;
              QWidget::setGeometry((QRect *)this_05);
              pMVar3 = (Menu *)Menu::GetInstance((QWidget *)0x0);
              QString::QString(aQStack_2c,"CustomButtons");
              local_28 = (ZeehoSet *)this_05;
              pQStack_24 = pQVar2;
              FUN_00114172(&pQStack_24);
              Menu::RegisetWidget(pMVar3,aQStack_2c,(QSharedPointer<OperatorWidget> *)&local_28);
              QSharedPointer<OperatorWidget>::~QSharedPointer
                        ((QSharedPointer<OperatorWidget> *)&local_28);
              QString::~QString(aQStack_2c);
              FUN_001143bc(pQVar2);
            }
          }
          else {
            this_04 = operator_new(0xac);
            MenuSet::MenuSet(this_04,(QWidget *)this);
            pQVar2 = operator_new(0x10);
            *(MenuSet **)(pQVar2 + 0xc) = this_04;
            *(undefined4 *)pQVar2 = 1;
            *(undefined4 *)(pQVar2 + 4) = 1;
            *(code **)(pQVar2 + 8) =
                 QtSharedPointer::
                 ExternalRefCountWithCustomDeleter<MenuSet,QtSharedPointer::NormalDeleter>::deleter;
            QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_04,0));
            QWidget::hide();
            (**(code **)(*(int *)this_04 + 0x128))(this_04);
            local_28 = (ZeehoSet *)0x0;
            pQStack_24 = (QObject *)0x0;
            local_20 = 0x3ff;
            local_1c = 599;
            QWidget::setGeometry((QRect *)this_04);
            pMVar3 = (Menu *)Menu::GetInstance((QWidget *)0x0);
            QString::QString(aQStack_2c,"MenuSet");
            local_28 = (ZeehoSet *)this_04;
            pQStack_24 = pQVar2;
            FUN_00114172(&pQStack_24);
            Menu::RegisetWidget(pMVar3,aQStack_2c,(QSharedPointer<OperatorWidget> *)&local_28);
            QSharedPointer<OperatorWidget>::~QSharedPointer
                      ((QSharedPointer<OperatorWidget> *)&local_28);
            QString::~QString(aQStack_2c);
            FUN_001143bc(pQVar2);
          }
        }
        else {
          this_03 = operator_new(200);
          Music::Music(this_03,(QWidget *)this);
          pQVar2 = operator_new(0x10);
          *(Music **)(pQVar2 + 0xc) = this_03;
          *(undefined4 *)pQVar2 = 1;
          *(undefined4 *)(pQVar2 + 4) = 1;
          *(code **)(pQVar2 + 8) =
               QtSharedPointer::
               ExternalRefCountWithCustomDeleter<Music,QtSharedPointer::NormalDeleter>::deleter;
          QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_03,0));
          QWidget::hide();
          (**(code **)(*(int *)this_03 + 0x128))(this_03);
          local_28 = (ZeehoSet *)0x0;
          pQStack_24 = (QObject *)0x0;
          local_20 = 0x3ff;
          local_1c = 599;
          QWidget::setGeometry((QRect *)this_03);
          pMVar3 = (Menu *)Menu::GetInstance((QWidget *)0x0);
          QString::QString(aQStack_2c,"Music");
          local_28 = (ZeehoSet *)this_03;
          pQStack_24 = pQVar2;
          FUN_00114172(&pQStack_24);
          Menu::RegisetWidget(pMVar3,aQStack_2c,(QSharedPointer<OperatorWidget> *)&local_28);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_28);
          QString::~QString(aQStack_2c);
          FUN_001143bc(pQVar2);
        }
      }
      else {
        this_02 = operator_new(0x9c);
        DialogConnect::DialogConnect(this_02,(QWidget *)this);
        pQVar2 = operator_new(0x10);
        *(DialogConnect **)(pQVar2 + 0xc) = this_02;
        *(undefined4 *)pQVar2 = 1;
        *(undefined4 *)(pQVar2 + 4) = 1;
        *(code **)(pQVar2 + 8) =
             QtSharedPointer::
             ExternalRefCountWithCustomDeleter<DialogConnect,QtSharedPointer::NormalDeleter>::
             deleter;
        QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_02,0));
        QWidget::hide();
        (**(code **)(*(int *)this_02 + 0x128))(this_02);
        local_28 = (ZeehoSet *)0x0;
        pQStack_24 = (QObject *)0x0;
        local_20 = 0x3ff;
        local_1c = 599;
        QWidget::setGeometry((QRect *)this_02);
        pMVar3 = (Menu *)Menu::GetInstance((QWidget *)0x0);
        QString::QString(aQStack_2c,"DialogConnect");
        local_28 = (ZeehoSet *)this_02;
        pQStack_24 = pQVar2;
        FUN_00114172(&pQStack_24);
        Menu::RegisetWidget(pMVar3,aQStack_2c,(QSharedPointer<OperatorWidget> *)&local_28);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_28)
        ;
        QString::~QString(aQStack_2c);
        uVar4 = Menu::GetInstance((QWidget *)0x0);
        QObject::connect((QSharedPointer<OperatorWidget> *)&local_28,this_02,
                         "2signal_setMenu(uint32_t)",uVar4,"2signal_setMenu(uint32_t)",0x80);
        QMetaObject::Connection::~Connection((QSharedPointer<OperatorWidget> *)&local_28);
        FUN_001143bc(pQVar2);
      }
    }
    else {
      this_01 = operator_new(0xd8);
      CallInfo::CallInfo(this_01,(QWidget *)this);
      pQVar2 = operator_new(0x10);
      *(CallInfo **)(pQVar2 + 0xc) = this_01;
      *(undefined4 *)pQVar2 = 1;
      *(undefined4 *)(pQVar2 + 4) = 1;
      *(code **)(pQVar2 + 8) =
           QtSharedPointer::
           ExternalRefCountWithCustomDeleter<CallInfo,QtSharedPointer::NormalDeleter>::deleter;
      QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_01,0));
      QWidget::hide();
      (**(code **)(*(int *)this_01 + 0x128))(this_01);
      local_28 = (ZeehoSet *)0x0;
      pQStack_24 = (QObject *)0x0;
      local_20 = 0x3ff;
      local_1c = 599;
      QWidget::setGeometry((QRect *)this_01);
      pMVar3 = (Menu *)Menu::GetInstance((QWidget *)0x0);
      QString::QString(aQStack_2c,"CallInfo");
      local_28 = (ZeehoSet *)this_01;
      pQStack_24 = pQVar2;
      FUN_00114172(&pQStack_24);
      Menu::RegisetWidget(pMVar3,aQStack_2c,(QSharedPointer<OperatorWidget> *)&local_28);
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_28);
      QString::~QString(aQStack_2c);
      FUN_001143bc(pQVar2);
    }
  }
  else {
    this_00 = operator_new(0xb0);
    ZeehoSet::ZeehoSet(this_00,(QWidget *)this);
    pQVar2 = operator_new(0x10);
    *(ZeehoSet **)(pQVar2 + 0xc) = this_00;
    *(undefined4 *)pQVar2 = 1;
    *(undefined4 *)(pQVar2 + 4) = 1;
    *(code **)(pQVar2 + 8) =
         QtSharedPointer::ExternalRefCountWithCustomDeleter<ZeehoSet,QtSharedPointer::NormalDeleter>
         ::deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_00,0));
    QWidget::hide();
    (**(code **)(*(int *)this_00 + 0x128))(this_00);
    local_28 = (ZeehoSet *)0x0;
    pQStack_24 = (QObject *)0x0;
    local_20 = 0x3ff;
    local_1c = 599;
    QWidget::setGeometry((QRect *)this_00);
    pMVar3 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    QString::QString(aQStack_2c,"ZeehoSet");
    local_28 = this_00;
    pQStack_24 = pQVar2;
    FUN_00114172(&pQStack_24);
    Menu::RegisetWidget(pMVar3,aQStack_2c,(QSharedPointer<OperatorWidget> *)&local_28);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_28);
    QString::~QString(aQStack_2c);
    FUN_001143bc(pQVar2);
  }
  return;
}
