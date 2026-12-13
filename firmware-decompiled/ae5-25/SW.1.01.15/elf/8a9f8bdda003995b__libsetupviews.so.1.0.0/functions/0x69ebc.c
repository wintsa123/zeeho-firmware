// 功能：SetupView：显示 CheckPassword。
// 名称：showCheckPassword
// 地址：0x69ebc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::showCheckPassword(QSharedPointer<SetupItem>) */

void __thiscall SetupView::showCheckPassword(SetupView *this,QSharedPointer *param_2)

{
  int iVar1;
  undefined4 uVar2;
  SetupPassWord *pSVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;

  if (*(int *)param_2 != 0) {
    SetupItem::getStringId();
    iVar1 = operator==((QString *)&local_30,(QString *)&SetupStrIdConst::setupDiParentalCtrl);
    QString::~QString((QString *)&local_30);
    if (iVar1 == 0) {
      SetupItem::getStringId();
      uVar2 = operator==((QString *)&local_30,(QString *)&SetupStrIdConst::setupFactory);
      QString::~QString((QString *)&local_30);
    }
    else {
      uVar2 = 0;
    }
    iVar1 = *(int *)(this + 0x14);
    local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
    local_30 = 0;
    uStack_2c = 0;
    local_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
    pSVar3 = operator_new(0x34);
    SetupPassWord::SetupPassWord(pSVar3,local_30,uStack_2c,local_28,local_24,0,this,uVar2);
    QObject::connect((QString *)&local_30,pSVar3,"2checkFinished(QSharedPointer<SetupItem>, bool)",
                     this,"1setupShowCheckedLevel(QSharedPointer<SetupItem>, bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&local_30,param_2);
    SetupPassWord::setCheckItem(pSVar3,(QString *)&local_30);
    QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_30);
    QWidget::show();
  }
  return;
}
