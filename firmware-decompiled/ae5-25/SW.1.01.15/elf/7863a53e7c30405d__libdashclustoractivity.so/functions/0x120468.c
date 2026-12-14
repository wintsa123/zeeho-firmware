// 功能：Music::Init：创建 0x24 字节 MusicThread 子对象（vtable PTR_metaObject_0212b71c）并挂到 this+0xb0、回指 this；连接 Api_BtPhone 的音乐信息与播放时间信号到线程槽、线程 signal_update 到本对象 slot_update；启动线程并 InitState；蓝牙电话状态 >1 时把 this+0x98 置 2 并复制 +0x504/+0x508 地址数据。
// 名称：Init
// 地址：0x120468
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::Init() */

void __thiscall Music::Init(Music *this)

{
  QThread *this_00;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QDebug *pQVar4;
  undefined4 uVar5;
  undefined1 auStack_48 [4];
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = operator_new(0x24);
  QThread::QThread(this_00,(QObject *)0x0);
  *(undefined ***)this_00 = &PTR_metaObject_0212b71c;
  *(QThread **)(this + 0xb0) = this_00;
  *(Music **)(this_00 + 0x20) = this;
  *(undefined4 **)(this_00 + 8) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0x10) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0x14) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0x18) = &QArrayData::shared_null;
  iVar1 = Api_BtPhone::getInstance();
  if (iVar1 == 0) {
    local_3c = (code *)0x1;
    local_38 = 0xfd;
    local_34 = "../Menu/Music/Music.cpp";
    local_30 = "virtual void Music::Init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_44,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"Music");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"Music  connect error");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"Init");
    QDebug::operator<<(pQVar4,0xfd);
    QDebug::~QDebug((QDebug *)&local_44);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0xb0);
    local_40 = 0;
    local_44 = Api_BtPhone::m_signal_btGetMusicInfo;
    local_3c = MusicThread::slot_btGetMusicInfo;
    local_38 = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::
                QSlotObject<void(MusicThread::*)(BtMusicInfo*),QtPrivate::List<BtMusicInfo*>,void>::
                impl;
    puVar2[2] = local_3c;
    puVar2[3] = local_38;
    QObject::connectImpl
              (auStack_48,iVar1,&local_44,uVar5,&local_3c,puVar2,0,0,&Api_BtPhone::staticMetaObject)
    ;
    QMetaObject::Connection::~Connection(auStack_48);
    uVar5 = *(undefined4 *)(this + 0xb0);
    local_44 = Api_BtPhone::m_signal_playingTime;
    local_40 = 0;
    local_3c = MusicThread::slot_updatePlayingTime;
    local_38 = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::QSlotObject<void(MusicThread::*)(QString),QtPrivate::List<QString>,void>
                ::impl;
    puVar2[2] = local_3c;
    puVar2[3] = local_38;
    QObject::connectImpl
              (auStack_48,iVar1,&local_44,uVar5,&local_3c,puVar2,0,0,&Api_BtPhone::staticMetaObject)
    ;
    QMetaObject::Connection::~Connection(auStack_48);
  }
  uVar5 = *(undefined4 *)(this + 0xb0);
  local_40 = 0;
  local_44 = MusicThread::signal_update;
  local_3c = slot_update;
  local_38 = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(Music::*)(int),QtPrivate::List<int>,void>::impl;
  puVar2[2] = local_3c;
  puVar2[3] = local_38;
  QObject::connectImpl
            (auStack_48,uVar5,&local_44,this,&local_3c,puVar2,0,0,MusicThread::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_48);
  QThread::start(*(undefined4 *)(this + 0xb0),7);
  MusicThread::InitState(*(MusicThread **)(this + 0xb0));
  if ((iVar1 != 0) && (iVar3 = Api_BtPhone::getBtPhoneState(), 1 < iVar3)) {
    *(undefined4 *)(this + 0x98) = 2;
    uVar5 = *(undefined4 *)(iVar1 + 0x504);
    *(short *)(this + 0xa8) = (short)*(undefined4 *)(iVar1 + 0x508);
    *(undefined4 *)(this + 0xa4) = uVar5;
  }
  return;
}
