// 功能：MusicThread::slot_updatePlayingTime：菜单音乐存在且状态为 1/2、时长串非空时处理进度文本：按 '/' 拆成当前时间与总时长；当前时间变化时换算为秒并计算进度值（当前秒*146/总秒）写入 this+0x1c 与 Music+0x7c、保存当前时间串；信息未就绪时清零进度，最后发 signal_update(2)。
// 名称：slot_updatePlayingTime
// 地址：0x11e948
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::slot_updatePlayingTime(QString) */

void __thiscall MusicThread::slot_updatePlayingTime(MusicThread *this,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  QString *this_00;
  int local_50;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QString aQStack_44 [4];
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0x5b;
  local_34 = "../Menu/Music/Music.cpp";
  local_30 = "void MusicThread::slot_updatePlayingTime(QString)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MusicThread::slot_updatePlayingTime");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_updatePlayingTime");
  QDebug::operator<<(pQVar1,0x5b);
  QDebug::~QDebug((QDebug *)&local_40);
  if (((*(int *)(this + 0x20) != 0) && (*(int *)(*(int *)(this + 0x20) + 0x44) - 1U < 2)) &&
     (*(int *)(*(int *)(this + 0x18) + 4) != 0)) {
    iVar2 = QString::operator==((QString *)(this + 0xc),&DAT_0019bdfc);
    if ((iVar2 == 0) ||
       (iVar2 = QString::operator==((QString *)(this + 8),&DAT_0019bdfc), iVar2 == 0)) {
      QString::split((QList<QString> *)&local_50,param_2,0x2f,0,1);
      local_3c = (RefCount *)0x1;
      uStack_38 = 0x67;
      local_34 = "../Menu/Music/Music.cpp";
      local_30 = "void MusicThread::slot_updatePlayingTime(QString)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_4c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MusicThread::slot_updatePlayingTime");
      local_48 = QTime::currentTime();
      QString::QString(aQStack_44,"HH:mm:ss:zzz");
      QTime::toString((QString *)&local_40);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_updatePlayingTime");
      QDebug::operator<<(pQVar1,0x67);
      QString::~QString((QString *)&local_40);
      QString::~QString(aQStack_44);
      QDebug::~QDebug(aQStack_4c);
      if (*(int *)(local_50 + 0xc) - *(int *)(local_50 + 8) == 2) {
        puVar3 = (undefined4 *)QList<QString>::operator[]((int)&local_50);
        local_40 = (RefCount *)*puVar3;
        this_00 = (QString *)(this + 0x14);
        QtPrivate::RefCount::ref(local_40);
        iVar2 = operator==((QString *)&local_40,this_00);
        if (iVar2 != 0) {
          QString::~QString((QString *)&local_40);
          QList<QString>::~QList((QList<QString> *)&local_50);
          return;
        }
        QString::operator=(this_00,(QString *)&local_40);
        local_3c = *(RefCount **)(this + 0x14);
        QtPrivate::RefCount::ref(local_3c);
        iVar2 = toSec((QString *)&local_3c);
        QString::~QString((QString *)&local_3c);
        puVar3 = (undefined4 *)QList<QString>::operator[]((int)&local_50);
        local_3c = (RefCount *)*puVar3;
        QtPrivate::RefCount::ref(local_3c);
        iVar4 = toSec((QString *)&local_3c);
        QString::~QString((QString *)&local_3c);
        iVar6 = *(int *)(this + 0x20);
        if (iVar4 != 0) {
          uVar5 = __aeabi_idiv(iVar2 * 0x92,iVar4);
          *(undefined4 *)(this + 0x1c) = uVar5;
          *(undefined4 *)(iVar6 + 0x7c) = uVar5;
        }
        QString::operator=((QString *)(iVar6 + 0x74),this_00);
        QString::~QString((QString *)&local_40);
      }
      QList<QString>::~QList((QList<QString> *)&local_50);
    }
    else {
      local_3c = (RefCount *)0x1;
      uStack_38 = 0x5f;
      local_34 = "../Menu/Music/Music.cpp";
      local_30 = "void MusicThread::slot_updatePlayingTime(QString)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_4c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,&DAT_0019bdd8);
      local_48 = QTime::currentTime();
      QString::QString(aQStack_44,"HH:mm:ss:zzz");
      QTime::toString((QString *)&local_40);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_updatePlayingTime");
      QDebug::operator<<(pQVar1,0x5f);
      QString::~QString((QString *)&local_40);
      QString::~QString(aQStack_44);
      QDebug::~QDebug(aQStack_4c);
      if (((*(int *)(this + 0x1c) != 0) ||
          (iVar2 = QString::operator!=((QString *)(this + 0x14),"--:--"), iVar2 != 0)) ||
         (iVar2 = QString::operator!=((QString *)(this + 0x18),"--:--"), iVar2 != 0)) {
        *(undefined4 *)(this + 0x1c) = 0;
        *(undefined4 *)(*(int *)(this + 0x20) + 0x7c) = 0;
      }
    }
  }
  signal_update(this,2);
  return;
}
