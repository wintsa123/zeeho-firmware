// 功能：BLE 适配阶段的设备 ID 识别：把 param_1[0x12..0x15] 拼成十六进制字符串，按设备 ID 在 QMap<QString,AdapterPressure> 中记录压力与出现次数（1次新建，已有则压力<=旧值时计数+1）；计数>1 时把 ID 写入前轮 this[0x10..0x13] 或后轮 this[0x14..0x17]，调用 setBleDeviceId、清空 map 并停掉定时器。
// 名称：adapterDeviceId
// 地址：0x3de1c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::adapterDeviceId(unsigned char*) */

void __thiscall BleControl::adapterDeviceId(BleControl *this,uchar *param_1)

{
  QDebug *pQVar1;
  QTextStream *pQVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uchar *puVar6;
  QMap<QString,AdapterPressure> *this_00;
  uint uVar7;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((this[0x71] != (BleControl)0x0) || (this[0x72] != (BleControl)0x0)) {
    puVar6 = param_1 + 0x11;
    local_44 = &QArrayData::shared_null;
    do {
      local_40 = QString::fromAscii_helper("%1",2);
      puVar6 = puVar6 + 1;
      QString::arg((QString *)&local_3c,(QString *)&local_40,*puVar6,0,2,0x10,0x30);
      QString::append((QString *)&local_44);
      QString::~QString((QString *)&local_3c);
      QString::~QString((QString *)&local_40);
    } while (puVar6 != param_1 + 0x15);
    local_3c = 1;
    uStack_38 = 0x1c9;
    local_34 = "dashclustor_ble/blecontrol.cpp";
    local_30 = "void BleControl::adapterDeviceId(unsigned char*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"deviceId=");
    pQVar2 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
    pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QString *)&local_44);
    QTextStream::operator<<(pQVar2,'\"');
    pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pressure=");
    QDebug::operator<<(pQVar1,(uint)param_1[0x16]);
    QDebug::~QDebug((QDebug *)&local_40);
    uVar7 = (uint)param_1[0x16];
    iVar3 = QMapData<QString,AdapterPressure>::findNode
                      (*(QMapData<QString,AdapterPressure> **)(this + 8),(QString *)&local_44);
    this_00 = (QMap<QString,AdapterPressure> *)(this + 8);
    if (iVar3 == 0) {
      puVar5 = (uint *)QMap<QString,AdapterPressure>::operator[](this_00,(QString *)&local_44);
      *puVar5 = uVar7;
      puVar5[1] = 1;
    }
    else {
      local_3c = 1;
      uStack_38 = 0x1cc;
      local_34 = "dashclustor_ble/blecontrol.cpp";
      local_30 = "void BleControl::adapterDeviceId(unsigned char*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pressure=");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar7);
      piVar4 = (int *)QMap<QString,AdapterPressure>::operator[](this_00,(QString *)&local_44);
      QDebug::operator<<(pQVar1,*piVar4);
      QDebug::~QDebug((QDebug *)&local_40);
      piVar4 = (int *)QMap<QString,AdapterPressure>::operator[](this_00,(QString *)&local_44);
      if ((int)uVar7 <= *piVar4) {
        iVar3 = QMap<QString,AdapterPressure>::operator[](this_00,(QString *)&local_44);
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        local_3c = 1;
        uStack_38 = 0x1cf;
        local_34 = "dashclustor_ble/blecontrol.cpp";
        local_30 = "void BleControl::adapterDeviceId(unsigned char*)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"times=");
        iVar3 = QMap<QString,AdapterPressure>::operator[](this_00,(QString *)&local_44);
        QDebug::operator<<(pQVar1,*(int *)(iVar3 + 4));
        QDebug::~QDebug((QDebug *)&local_40);
        iVar3 = QMap<QString,AdapterPressure>::operator[](this_00,(QString *)&local_44);
        if (1 < *(int *)(iVar3 + 4)) {
          if (this[0x71] != (BleControl)0x0) {
            this[0x71] = (BleControl)0x0;
            this[0x10] = *(BleControl *)(param_1 + 0x12);
            this[0x11] = *(BleControl *)(param_1 + 0x13);
            this[0x12] = *(BleControl *)(param_1 + 0x14);
            this[0x13] = *(BleControl *)(param_1 + 0x15);
            setBleDeviceId(this);
            QMap<QString,AdapterPressure>::clear();
          }
          if (this[0x72] != (BleControl)0x0) {
            this[0x72] = (BleControl)0x0;
            this[0x14] = *(BleControl *)(param_1 + 0x12);
            this[0x15] = *(BleControl *)(param_1 + 0x13);
            this[0x16] = *(BleControl *)(param_1 + 0x14);
            this[0x17] = *(BleControl *)(param_1 + 0x15);
            setBleDeviceId(this);
            QMap<QString,AdapterPressure>::clear();
          }
          QTimer::stop();
          QMap<QString,AdapterPressure>::clear();
        }
      }
    }
    QString::~QString((QString *)&local_44);
  }
  return;
}
