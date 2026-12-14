// 功能：api_btPhone_getpairedlist，把 BlueToothModule::btGetBondedDevicelist 返回的已绑定设备组装成 QList<_BtBondedDeviceInfo> 返回，并逐条打印名称/MAC 日志；列表为空时重置连接状态并发出 m_signal_btConnectStatus。
// 名称：api_btPhone_getpairedlist
// 地址：0x31d5c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btPhone_getpairedlist() */

void Api_BtPhone::api_btPhone_getpairedlist(void)

{
  QList<_BtBondedDeviceInfo> *in_r0;
  int *piVar1;
  QDebug *pQVar2;
  int in_r1;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  _BtBondedDeviceInfo *p_Var7;
  int local_88;
  QDebug aQStack_74 [4];
  QString aQStack_70 [4];
  QByteArray aQStack_6c [4];
  QByteArray aQStack_68 [4];
  undefined4 local_64;
  undefined4 uStack_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  _BtBondedDeviceInfo local_50 [4];
  undefined4 uStack_4c;
  int local_2c;

  *(undefined4 **)in_r0 = &QListData::shared_null;
  if ((*(int *)(in_r1 + 0x4d0) != 0) &&
     (piVar1 = (int *)BlueToothModule::btGetBondedDevicelist(), piVar1 != (int *)0x0)) {
    for (local_88 = 0; local_88 < *piVar1; local_88 = local_88 + 1) {
      puVar4 = (undefined4 *)(local_88 * 0x28 + piVar1[1]);
      puVar5 = puVar4;
      p_Var7 = local_50;
      do {
        puVar6 = puVar5 + 2;
        uVar3 = puVar5[1];
        *(undefined4 *)p_Var7 = *puVar5;
        *(undefined4 *)(p_Var7 + 4) = uVar3;
        p_Var7 = p_Var7 + 8;
        puVar5 = puVar6;
      } while (puVar6 != puVar4 + 10);
      if (local_2c == 2) {
        QList<_BtBondedDeviceInfo>::prepend(in_r0,local_50);
      }
      else {
        QList<_BtBondedDeviceInfo>::append(in_r0,local_50);
      }
      local_64 = 1;
      uStack_60 = 0x282;
      local_5c = "dashclustor_btPhone/api_btphone.cpp";
      local_58 = "QList<_BtBondedDeviceInfo> Api_BtPhone::api_btPhone_getpairedlist()";
      local_54 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT] [apiBtphone]:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x282);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Api_BtPhone::api_btPhone_getpairedlist");
      strlen((char *)((int)&uStack_4c + 2));
      QString::fromLocal8Bit_helper((char *)aQStack_70,(int)&uStack_4c + 2);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_70);
      QByteArray::QByteArray(aQStack_6c,(char *)local_50,6);
      QByteArray::toHex();
      QDebug::operator<<(pQVar2,aQStack_68);
      QByteArray::~QByteArray(aQStack_68);
      QByteArray::~QByteArray(aQStack_6c);
      QString::~QString(aQStack_70);
      QDebug::~QDebug(aQStack_74);
    }
    if (*piVar1 == 0) {
      *(undefined1 *)(in_r1 + 0x501) = 0;
      *(undefined4 *)(in_r1 + 0x5c) = 0;
      *(undefined4 *)(in_r1 + 0x60) = 9;
      m_signal_btConnectStatus((uchar)in_r1);
    }
  }
  return;
}
