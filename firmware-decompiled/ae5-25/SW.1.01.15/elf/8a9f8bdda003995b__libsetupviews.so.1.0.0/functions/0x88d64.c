// 功能：构造 SetupSystemVer 对象。
// 名称：SetupSystemVer
// 地址：0x88d64
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* SetupSystemVer::SetupSystemVer(QRect, QWidget*) */

SetupSystemVer * __thiscall
SetupSystemVer::SetupSystemVer
          (SetupSystemVer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  ComDialog *pCVar2;
  undefined4 uVar3;
  RefCount *local_7c;
  QString aQStack_78 [4];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  RefCount *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;

  QString::QString((QString *)&local_48,"setup system version");
  BaseView::BaseView((BaseView *)this,(QString *)&local_48,param_6);
  QString::~QString((QString *)&local_48);
  *(undefined ***)this = &PTR_metaObject_001899b8;
  *(undefined ***)(this + 8) = &PTR__SetupSystemVer_00189a88;
  QWidget::setGeometry(this);
  QString::QString((QString *)&local_7c,"SDK Version: XX.X.X.X.XX.0.0.0");
  iVar1 = PlatformControl::getInstance();
  if (iVar1 != 0) {
    uVar3 = 0xffffffff;
    QMetaObject::tr((char *)&local_5c,(char *)&staticMetaObject,0xaf64c);
    PlatformControl::getSDKVer();
    FUN_00088c50((QString *)&local_60,local_5c,aQStack_58,(QString *)&local_60,uVar3);
    FUN_00088c78((QString *)&local_64,local_60);
    uVar3 = 0xffffffff;
    QMetaObject::tr((char *)aQStack_54,(char *)&staticMetaObject,0xaf65a);
    FUN_00088c50((QString *)&local_68,local_64,aQStack_54,(QString *)&local_68,uVar3);
    PlatformControl::getCustomerVer();
    FUN_00088c50((QString *)&local_6c,local_68,aQStack_50);
    FUN_00088c78((QString *)&local_70,local_6c);
    QMetaObject::tr((char *)&local_4c,(char *)&staticMetaObject,0xaf669);
    FUN_00088c50((QString *)&local_74,local_70,(QString *)&local_4c);
    PlatformControl::getSDKBranch();
    FUN_00088c50(aQStack_78,local_74,(QString *)&local_48);
    QString::operator=((QString *)&local_7c,aQStack_78);
    QString::~QString(aQStack_78);
    QString::~QString((QString *)&local_48);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_4c);
    QString::~QString((QString *)&local_70);
    QString::~QString((QString *)&local_6c);
    QString::~QString(aQStack_50);
    QString::~QString((QString *)&local_68);
    QString::~QString(aQStack_54);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_60);
    QString::~QString(aQStack_58);
    QString::~QString((QString *)&local_5c);
  }
  local_3c = param_5;
  local_4c = local_7c;
  local_48 = param_2;
  uStack_44 = param_3;
  uStack_40 = param_4;
  QtPrivate::RefCount::ref(local_7c);
  pCVar2 = operator_new(0x1c);
  ComDialog::ComDialog(pCVar2,local_48,uStack_44,uStack_40,local_3c,(QString *)&local_4c,0,this);
  *(ComDialog **)(this + 0x20) = pCVar2;
  QString::~QString((QString *)&local_4c);
  QObject::connect((QString *)&local_48,*(undefined4 *)(this + 0x20),"2dialogClicked(bool)",this,
                   "1clickedSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_48);
  QString::~QString((QString *)&local_7c);
  return this;
}
