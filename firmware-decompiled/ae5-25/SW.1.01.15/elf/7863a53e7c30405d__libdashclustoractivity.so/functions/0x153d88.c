// 功能：功能未能确认；可见对 QMessageLogger::debug、QByteArray::data 的调用。
// 名称：slot_btphone_both_disconnect
// 地址：0x153d88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::slot_btphone_both_disconnect(QByteArray) */

void __thiscall BtPhone::slot_btphone_both_disconnect(BtPhone *this,QByteArray *param_2)

{
  QDebug *pQVar1;
  char *__s;
  QTextStream *pQVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  QString *unaff_r7;
  QList<_BTAddr> *this_00;
  int *__s1;
  int local_74;
  QDebug aQStack_5c [4];
  RefCount *local_58;
  RefCount *local_54;
  undefined4 uStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  RefCount *local_40;
  RefCount *local_3c;
  RefCount *local_38;
  char *local_34;
  char *local_30;

  local_54 = (RefCount *)0x1;
  uStack_50 = 0x177;
  local_4c = "../Menu/MenuSet/connection/btphone.cpp";
  local_48 = "void BtPhone::slot_btphone_both_disconnect(QByteArray)";
  local_44 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_5c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
  __s = (char *)QByteArray::data(param_2);
  local_40 = (RefCount *)&local_38;
  if (__s == (char *)0x0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    QDebug::~QDebug(aQStack_5c);
    do {
      __cxa_end_cleanup();
      QString::~QString(unaff_r7);
    } while( true );
  }
  local_58 = (RefCount *)strlen(__s);
  pcVar7 = __s + (int)local_58;
  if ((RefCount *)0xf < local_58) {
    local_40 = (RefCount *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
    local_38 = local_58;
  }
  std::__cxx11::string::_S_copy_chars((char *)local_40,__s,pcVar7);
  local_3c = local_58;
  *(RefCount *)((int)local_40 + (int)local_58) = (RefCount)0x0;
  QString::fromUtf8((QString *)&local_58,(char *)local_40,(int)local_58);
  pQVar2 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
  pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QString *)&local_58);
  QTextStream::operator<<(pQVar2,'\"');
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_both_disconnect");
  QDebug::operator<<(pQVar1,0x177);
  QString::~QString((QString *)&local_58);
  std::__cxx11::string::_M_dispose();
  QDebug::~QDebug(aQStack_5c);
  GetBTPhonePairedList();
  uVar8 = *(undefined4 *)(this + 0xc4);
  *(RefCount **)(this + 0xc4) = local_40;
  local_40 = (RefCount *)uVar8;
  QList<_BtBondedDeviceInfo>::~QList((QList<_BtBondedDeviceInfo> *)&local_40);
  RemoveUnPairedFailed(this);
  UpdateDeviceList(this);
  local_40 = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_40);
  RemoveFailedByName(this,(QList<_BtBondedDeviceInfo> *)&local_40);
  QByteArray::~QByteArray((QByteArray *)&local_40);
  local_74 = 0;
  do {
    local_40 = (RefCount *)0xffffffff;
    local_3c = (RefCount *)0xffffffff;
    local_38 = (RefCount *)0x0;
    local_34 = (char *)0x0;
    iVar3 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                      (*(int **)(this + 0xa0),(QList<_BtBondedDeviceInfo> *)&local_40);
    if (iVar3 <= local_74) {
      QWidget::update();
      return;
    }
    puVar4 = (undefined4 *)DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),local_74);
    local_58 = (RefCount *)*puVar4;
    QtPrivate::RefCount::ref(local_58);
    iVar3 = QString::operator==((QString *)&local_58,&DAT_001a401c);
    if (iVar3 == 0) {
      local_54 = (RefCount *)*puVar4;
      QtPrivate::RefCount::ref(local_54);
      iVar3 = QString::operator==((QString *)&local_54,&DAT_001a2e92);
      if (iVar3 == 0) {
        local_40 = (RefCount *)*puVar4;
        QtPrivate::RefCount::ref(local_40);
        iVar3 = QString::operator==((QString *)&local_40,&DAT_001a2ea8);
        QString::~QString((QString *)&local_40);
      }
      QString::~QString((QString *)&local_54);
    }
    QString::~QString((QString *)&local_58);
    if (iVar3 == 0) {
      piVar9 = (int *)puVar4[10];
      __s1 = piVar9 + 2;
      pvVar5 = (void *)QByteArray::data(param_2);
      iVar3 = memcmp(__s1,pvVar5,6);
      if (iVar3 == 0) {
        if (*piVar9 == 2) {
          *piVar9 = 0;
        }
        *(undefined1 *)(puVar4 + 4) = 0;
        pvVar5 = (void *)QByteArray::data(param_2);
        iVar3 = memcmp(this + 0xd2,pvVar5,6);
        if (iVar3 == 0) {
          *(undefined4 *)(this + 0xd2) = 0;
          *(undefined2 *)(this + 0xd6) = 0;
        }
        pvVar5 = (void *)QByteArray::data(param_2);
        iVar3 = memcmp(this + 0xcc,pvVar5,6);
        if (iVar3 == 0) {
          *(undefined4 *)(this + 0xcc) = 0;
          *(undefined2 *)(this + 0xd0) = 0;
        }
      }
      else {
        iVar3 = memcmp(this + 0xd2,__s1,6);
        if (iVar3 == 0) {
          local_40 = (RefCount *)0x1;
          local_3c = (RefCount *)0x191;
          local_38 = (RefCount *)0x1a2eb8;
          local_34 = "void BtPhone::slot_btphone_both_disconnect(QByteArray)";
          local_30 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)
                   QDebug::operator<<((QDebug *)&local_54,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_both_disconnect");
          QDebug::operator<<(pQVar1,0x191);
          QDebug::~QDebug((QDebug *)&local_54);
          *(undefined1 *)(puVar4 + 4) = 1;
        }
        else {
          this_00 = (QList<_BTAddr> *)(this + 200);
          for (iVar3 = 0; iVar6 = QList<_BTAddr>::size(this_00), iVar3 < iVar6; iVar3 = iVar3 + 1) {
            pvVar5 = (void *)QList<_BTAddr>::operator[](this_00,iVar3);
            iVar6 = memcmp(pvVar5,__s1,6);
            if (iVar6 == 0) break;
          }
          iVar6 = QList<_BTAddr>::size(this_00);
          if (iVar6 != iVar3) {
            *piVar9 = 4;
          }
        }
      }
    }
    local_74 = local_74 + 1;
  } while( true );
}
