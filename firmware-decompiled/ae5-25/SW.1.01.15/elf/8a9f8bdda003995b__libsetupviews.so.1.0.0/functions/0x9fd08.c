// 功能：构造 SetupServoVer 对象。
// 名称：SetupServoVer
// 地址：0x9fd08
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupServoVer::SetupServoVer(QRect, QWidget*) */

SetupServoVer * __thiscall
SetupServoVer::SetupServoVer
          (SetupServoVer *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  ComDialog *pCVar2;
  RefCount *local_68;
  RefCount *local_64;
  RefCount *local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;

  local_4c = QString::fromAscii_helper("setup servo version",0x13);
  BaseView::BaseView((BaseView *)this,(QString *)&local_4c,param_6);
  QString::~QString((QString *)&local_4c);
  *(undefined ***)this = &PTR_metaObject_00189e28;
  *(undefined ***)(this + 8) = &PTR__SetupServoVer_00189ef8;
  QWidget::setGeometry(this);
  local_68 = (RefCount *)QString::fromAscii_helper("Servo Version: XXX-XXX-XXX",0x1a);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  local_48 = 0;
  piVar1 = (int *)spdiscplayer::SPDiscPlayer::GetInstance();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,(QString *)&local_4c);
    QMetaObject::tr((char *)&local_60,(char *)&staticMetaObject,0xb4e0f);
    QMetaObject::tr((char *)&local_5c,(char *)&staticMetaObject,(int)&local_4c);
    local_64 = local_60;
    QtPrivate::RefCount::ref(local_60);
    QString::append((QString *)&local_64);
    QString::operator=((QString *)&local_68,(QString *)&local_64);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_5c);
    QString::~QString((QString *)&local_60);
  }
  local_50 = param_5;
  local_60 = local_68;
  local_5c = param_2;
  uStack_58 = param_3;
  uStack_54 = param_4;
  QtPrivate::RefCount::ref(local_68);
  pCVar2 = operator_new(0x1c);
  ComDialog::ComDialog(pCVar2,local_5c,uStack_58,uStack_54,local_50,(QString *)&local_60,0,this);
  *(ComDialog **)(this + 0x20) = pCVar2;
  QString::~QString((QString *)&local_60);
  QObject::connect((QString *)&local_5c,*(undefined4 *)(this + 0x20),"2dialogClicked(bool)",this,
                   "1clickedSlot()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_5c);
  QString::~QString((QString *)&local_68);
  return this;
}
