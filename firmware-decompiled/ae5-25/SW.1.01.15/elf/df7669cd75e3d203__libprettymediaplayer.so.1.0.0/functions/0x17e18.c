// 功能：构造 QFunnyPlayerService 对象。
// 名称：QFunnyPlayerService
// 地址：0x17e18
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerService::QFunnyPlayerService(QFlags<QMediaPlayer::Flag>, QObject*) */

QFunnyPlayerService * __thiscall
QFunnyPlayerService::QFunnyPlayerService
          (QFunnyPlayerService *this,undefined4 param_2,QObject *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  QFunnyPlayerSession *pQVar3;
  QFunnyPlayerControl *this_00;
  QFunnyMetaDataProvider *this_01;
  undefined4 local_3c;
  QDebug aQStack_38 [4];
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_3c = param_2;
  QMediaService::QMediaService((QMediaService *)this,param_3);
  *(undefined ***)this = &PTR_metaObject_0002bd38;
  QThread::QThread((QThread *)(this + 0xc),(QObject *)0x0);
  local_2c = 1;
  uStack_28 = 0x1a;
  local_24 = "qfunnyplayerservice.cpp";
  local_20 = "QFunnyPlayerService::QFunnyPlayerService(QMediaPlayer::Flags, QObject*)";
  local_1c = "default";
  QMessageLogger::debug();
  piVar2 = (int *)QDebug::operator<<(aQStack_30,"create in:");
  local_34 = *piVar2;
  *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
  operator<<(aQStack_38,(QDebug *)&local_34,&local_3c);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug((QDebug *)&local_34);
  QDebug::~QDebug(aQStack_30);
  uVar1 = local_3c;
  pQVar3 = operator_new(0x10);
  QFunnyPlayerSession::QFunnyPlayerSession(pQVar3,uVar1,0);
  *(QFunnyPlayerSession **)(this + 0x18) = pQVar3;
  this_00 = operator_new(0x28);
  QFunnyPlayerControl::QFunnyPlayerControl
            (this_00,*(QFunnyPlayerSession **)(this + 0x18),(QObject *)this);
  *(QFunnyPlayerControl **)(this + 0x14) = this_00;
  this_01 = operator_new(0x14);
  QFunnyMetaDataProvider::QFunnyMetaDataProvider
            (this_01,*(QFunnyPlayerSession **)(this + 0x18),(QObject *)this);
  *(QFunnyMetaDataProvider **)(this + 0x1c) = this_01;
  QThread::start((QThread *)(this + 0xc),3);
  QObject::moveToThread(*(QThread **)(this + 0x18));
  return this;
}
