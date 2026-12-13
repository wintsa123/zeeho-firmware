// 功能：功能未能确认；蓝牙电话 slot_btphone_both_connect 中可见请求重绘，间接调用目标待核。
// 名称：slot_btphone_both_connect
// 地址：0x153778
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::slot_btphone_both_connect(QByteArray) */

void __thiscall BtPhone::slot_btphone_both_connect(BtPhone *this,QByteArray *param_2)

{
  bool bVar1;
  QDebug *pQVar2;
  char *pcVar3;
  void *pvVar4;
  void *__s2;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *__s1;
  BtPhone *__s1_00;
  QList<_BTAddr> *this_00;
  int local_58;
  RefCount *local_44;
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0x133;
  local_34 = "../Menu/MenuSet/connection/btphone.cpp";
  local_30 = "void BtPhone::slot_btphone_both_connect(QByteArray)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_connect");
  pcVar3 = (char *)QByteArray::data(param_2);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pcVar3);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_connect");
  QDebug::operator<<(pQVar2,0x133);
  QDebug::~QDebug((QDebug *)&local_40);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x134;
  local_34 = "../Menu/MenuSet/connection/btphone.cpp";
  local_30 = "void BtPhone::slot_btphone_both_connect(QByteArray)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_connect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_connect");
  QDebug::operator<<(pQVar2,0x134);
  QDebug::~QDebug((QDebug *)&local_40);
  GetBTPhonePairedList();
  uVar7 = *(undefined4 *)(this + 0xc4);
  *(RefCount **)(this + 0xc4) = local_3c;
  local_3c = (RefCount *)uVar7;
  QList<_BtBondedDeviceInfo>::~QList((QList<_BtBondedDeviceInfo> *)&local_3c);
  RemoveUnPairedFailed(this);
  UpdateDeviceList(this);
  local_3c = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_3c);
  RemoveFailedByName(this,(QList<_BtBondedDeviceInfo> *)&local_3c);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  local_3c = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_3c);
  for (iVar9 = 0;
      iVar9 < *(int *)(*(int *)(this + 0xc4) + 0xc) - *(int *)(*(int *)(this + 0xc4) + 8);
      iVar9 = iVar9 + 1) {
    pvVar4 = (void *)QList<_BtBondedDeviceInfo>::operator[]
                               ((QList<_BtBondedDeviceInfo> *)(this + 0xc4),iVar9);
    __s2 = (void *)QByteArray::data((QByteArray *)&local_3c);
    iVar5 = memcmp(pvVar4,__s2,6);
    if (iVar5 == 0) {
      bVar1 = true;
      goto LAB_001538dc;
    }
  }
  bVar1 = false;
LAB_001538dc:
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  if (!bVar1) {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x13c;
    local_34 = "../Menu/MenuSet/connection/btphone.cpp";
    local_30 = "void BtPhone::slot_btphone_both_connect(QByteArray)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_connect");
    QDebug::operator<<(pQVar2,0x13c);
    QDebug::~QDebug((QDebug *)&local_40);
    pvVar4 = (void *)QByteArray::data(param_2);
    iVar9 = memcmp(this + 0xd2,pvVar4,6);
    if (iVar9 == 0) {
      *(undefined4 *)(this + 0xd2) = 0;
      *(undefined2 *)(this + 0xd6) = 0;
    }
  }
  local_58 = 0;
  do {
    local_3c = (RefCount *)0xffffffff;
    uStack_38 = 0xffffffff;
    local_34 = (char *)0x0;
    local_30 = (char *)0x0;
    iVar9 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                      (*(int **)(this + 0xa0),(QList<_BtBondedDeviceInfo> *)&local_3c);
    if (iVar9 <= local_58) {
      QWidget::update();
      return;
    }
    puVar6 = (undefined4 *)DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),local_58);
    local_44 = (RefCount *)*puVar6;
    QtPrivate::RefCount::ref(local_44);
    iVar9 = QString::operator==((QString *)&local_44,&DAT_001a401c);
    if (iVar9 == 0) {
      local_40 = (RefCount *)*puVar6;
      QtPrivate::RefCount::ref(local_40);
      iVar9 = QString::operator==((QString *)&local_40,&DAT_001a2e92);
      if (iVar9 == 0) {
        local_3c = (RefCount *)*puVar6;
        QtPrivate::RefCount::ref(local_3c);
        iVar9 = QString::operator==((QString *)&local_3c,&DAT_001a2ea8);
        QString::~QString((QString *)&local_3c);
      }
      QString::~QString((QString *)&local_40);
    }
    QString::~QString((QString *)&local_44);
    if (iVar9 == 0) {
      piVar8 = (int *)puVar6[10];
      __s1_00 = this + 0xd2;
      __s1 = piVar8 + 2;
      pvVar4 = (void *)QByteArray::data(param_2);
      iVar9 = memcmp(__s1,pvVar4,6);
      if (iVar9 == 0) {
        local_3c = (RefCount *)0x1;
        uStack_38 = 0x149;
        local_34 = "../Menu/MenuSet/connection/btphone.cpp";
        local_30 = "void BtPhone::slot_btphone_both_connect(QByteArray)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_connect");
        QDebug::operator<<(pQVar2,0x149);
        QDebug::~QDebug((QDebug *)&local_40);
        if (*piVar8 != 2) {
          *piVar8 = 2;
          *(undefined1 *)(puVar6 + 4) = 0;
        }
        pvVar4 = (void *)QByteArray::data(param_2);
        iVar9 = memcmp(__s1_00,pvVar4,6);
        if (iVar9 == 0) {
          *(undefined4 *)(this + 0xd2) = 0;
          *(undefined2 *)(this + 0xd6) = 0;
        }
        *(int *)(this + 0xcc) = *__s1;
        *(short *)(this + 0xd0) = (short)piVar8[3];
      }
      else {
        if (*piVar8 == 2) {
          local_3c = (RefCount *)0x1;
          uStack_38 = 0x155;
          local_34 = "../Menu/MenuSet/connection/btphone.cpp";
          local_30 = "void BtPhone::slot_btphone_both_connect(QByteArray)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)
                   QDebug::operator<<((QDebug *)&local_40,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_connect");
          QDebug::operator<<(pQVar2,0x155);
          QDebug::~QDebug((QDebug *)&local_40);
          pvVar4 = (void *)QByteArray::data(param_2);
          iVar9 = memcmp(__s1_00,pvVar4,6);
          if (iVar9 == 0) {
            *(undefined4 *)(this + 0xd2) = 0;
            *(undefined2 *)(this + 0xd6) = 0;
          }
          iVar9 = memcmp(__s1_00,__s1,6);
          if (iVar9 == 0) {
            *(undefined4 *)(this + 0xd2) = 0;
            *(undefined2 *)(this + 0xd6) = 0;
          }
          *(int *)(this + 0xcc) = *__s1;
          *(short *)(this + 0xd0) = (short)piVar8[3];
          local_3c = *(RefCount **)param_2;
          QtPrivate::RefCount::ref(local_3c);
          RemoveFailedByName(this,(QList<_BtBondedDeviceInfo> *)&local_3c);
          QByteArray::~QByteArray((QByteArray *)&local_3c);
        }
        else {
          iVar9 = memcmp(__s1_00,__s1,6);
          if (iVar9 != 0) {
            this_00 = (QList<_BTAddr> *)(this + 200);
            for (iVar9 = 0; iVar5 = QList<_BTAddr>::size(this_00), iVar9 < iVar5; iVar9 = iVar9 + 1)
            {
              pvVar4 = (void *)QList<_BTAddr>::operator[](this_00,iVar9);
              iVar5 = memcmp(pvVar4,__s1,6);
              if (iVar5 == 0) break;
            }
            iVar5 = QList<_BTAddr>::size(this_00);
            if (iVar5 != iVar9) {
              local_3c = (RefCount *)0x1;
              uStack_38 = 0x16e;
              local_34 = "../Menu/MenuSet/connection/btphone.cpp";
              local_30 = "void BtPhone::slot_btphone_both_connect(QByteArray)";
              local_2c = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)
                       QDebug::operator<<((QDebug *)&local_40,
                                          "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                         );
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_connect");
              QDebug::operator<<(pQVar2,0x16e);
              QDebug::~QDebug((QDebug *)&local_40);
              *piVar8 = 4;
            }
            goto LAB_00153ac2;
          }
          local_3c = (RefCount *)0x1;
          uStack_38 = 0x162;
          local_34 = "../Menu/MenuSet/connection/btphone.cpp";
          local_30 = "void BtPhone::slot_btphone_both_connect(QByteArray)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)
                   QDebug::operator<<((QDebug *)&local_40,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtPhone");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_connect");
          QDebug::operator<<(pQVar2,0x162);
          QDebug::~QDebug((QDebug *)&local_40);
          *(undefined4 *)(this + 0xd2) = 0;
          *(undefined2 *)(this + 0xd6) = 0;
        }
        *(undefined1 *)(puVar6 + 4) = 0;
      }
    }
LAB_00153ac2:
    local_58 = local_58 + 1;
  } while( true );
}
