// 功能：处理蓝牙音频播放控制命令：取本地连接设备地址，命令码小于 4 且设备状态字大于 0 时调用 api_btphone_AudioPlayControl，否则打印 fail 日志。
// 名称：dashclutorModule_btAudioPlayControl
// 地址：0x2acc0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_btAudioPlayControl(BtModuleAduioControlCommand) */

void __thiscall
DashClustorModule::dashclutorModule_btAudioPlayControl(DashClustorModule *this,uint param_2)

{
  int *piVar1;
  QDebug *pQVar2;
  int *piVar3;
  QDebug aQStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  QDebug aQStack_54 [4];
  undefined4 local_50;
  QString aQStack_4c [4];
  QByteArray aQStack_48 [4];
  int local_44;
  undefined2 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(Api_BtPhone **)(this + 0x4cc) != (Api_BtPhone *)0x0) {
    piVar1 = (int *)Api_BtPhone::get_btPhone_LocalConnectStatus(*(Api_BtPhone **)(this + 0x4cc));
    if (piVar1 != (int *)0x0) {
      piVar3 = piVar1 + 3;
      local_44 = *piVar3;
      local_3c = 1;
      uStack_38 = 0x217;
      local_34 = "dashclustormodule.cpp";
      local_40 = (undefined2)piVar1[4];
      local_30 =
      "void DashClustorModule::dashclutorModule_btAudioPlayControl(BtModuleAduioControlCommand)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT] [DashClustorModule]:");
      QDebug::QDebug((QDebug *)&local_58,pQVar2);
      local_5c = QTime::currentTime();
      ::operator<<(aQStack_54,(QDebug *)&local_58,(QDebug *)&local_5c);
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"dashclutorModule_btAudioPlayControl");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x217);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtConnectDeviceInfo :");
      QString::QString((QString *)&local_50,(char *)piVar3);
      QString::toUtf8_helper(aQStack_4c);
      QByteArray::toHex();
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
      QDebug::operator<<(pQVar2,endl);
      QByteArray::~QByteArray(aQStack_48);
      QByteArray::~QByteArray((QByteArray *)aQStack_4c);
      QString::~QString((QString *)&local_50);
      QDebug::~QDebug(aQStack_54);
      QDebug::~QDebug((QDebug *)&local_58);
      QDebug::~QDebug(aQStack_60);
      local_3c = 1;
      uStack_38 = 0x218;
      local_34 = "dashclustormodule.cpp";
      local_30 =
      "void DashClustorModule::dashclutorModule_btAudioPlayControl(BtModuleAduioControlCommand)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [DashClustorModule]:");
      QDebug::QDebug((QDebug *)aQStack_4c,pQVar2);
      local_50 = QTime::currentTime();
      ::operator<<((QDebug *)aQStack_48,(QDebug *)aQStack_4c,(QString *)&local_50);
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)aQStack_48,"dashclutorModule_btAudioPlayControl");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x218);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtConnectDeviceInfo :");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(char *)((int)piVar1 + 0x12));
      QDebug::operator<<(pQVar2,endl);
      QDebug::~QDebug((QDebug *)aQStack_48);
      QDebug::~QDebug((QDebug *)aQStack_4c);
      QDebug::~QDebug(aQStack_54);
      local_3c = 1;
      uStack_38 = 0x219;
      local_34 = "dashclustormodule.cpp";
      local_30 =
      "void DashClustorModule::dashclutorModule_btAudioPlayControl(BtModuleAduioControlCommand)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [DashClustorModule]:");
      QDebug::QDebug((QDebug *)aQStack_4c,pQVar2);
      local_50 = QTime::currentTime();
      ::operator<<((QDebug *)aQStack_48,(QDebug *)aQStack_4c,(QString *)&local_50);
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)aQStack_48,"dashclutorModule_btAudioPlayControl");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x219);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtConnectDeviceInfo :");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*piVar1);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,piVar1[1]);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,piVar1[2]);
      QDebug::operator<<(pQVar2,endl);
      QDebug::~QDebug((QDebug *)aQStack_48);
      QDebug::~QDebug((QDebug *)aQStack_4c);
      QDebug::~QDebug(aQStack_54);
      local_3c = 1;
      uStack_38 = 0x21a;
      local_34 = "dashclustormodule.cpp";
      local_30 =
      "void DashClustorModule::dashclutorModule_btAudioPlayControl(BtModuleAduioControlCommand)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT] [DashClustorModule]:");
      QDebug::QDebug(aQStack_54,pQVar2);
      local_58 = QTime::currentTime();
      ::operator<<((QString *)&local_50,aQStack_54,(QDebug *)&local_58);
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_50,"dashclutorModule_btAudioPlayControl");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x21a);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtConnectDeviceInfo :");
      QByteArray::QByteArray((QByteArray *)aQStack_4c,(char *)piVar3,6);
      QByteArray::toHex();
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
      QDebug::operator<<(pQVar2,endl);
      QByteArray::~QByteArray(aQStack_48);
      QByteArray::~QByteArray((QByteArray *)aQStack_4c);
      QDebug::~QDebug((QDebug *)&local_50);
      QDebug::~QDebug(aQStack_54);
      QDebug::~QDebug((QDebug *)&local_5c);
      if ((param_2 < 4) && (0 < piVar1[1])) {
        Api_BtPhone::api_btphone_AudioPlayControl(*(Api_BtPhone **)(this + 0x4cc),&local_44,param_2)
        ;
      }
      else {
        local_3c = 1;
        uStack_38 = 0x222;
        local_34 = "dashclustormodule.cpp";
        local_30 =
        "void DashClustorModule::dashclutorModule_btAudioPlayControl(BtModuleAduioControlCommand)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT] [DashClustorModule]:");
        QDebug::QDebug(aQStack_54,pQVar2);
        local_58 = QTime::currentTime();
        ::operator<<((QDebug *)&local_50,aQStack_54,&local_58);
        pQVar2 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_50,"dashclutorModule_btAudioPlayControl");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x222);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"fail:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtAddr: ");
        QByteArray::QByteArray((QByteArray *)aQStack_4c,(char *)&local_44,6);
        QByteArray::toHex();
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
        QDebug::operator<<(pQVar2,endl);
        QByteArray::~QByteArray(aQStack_48);
        QByteArray::~QByteArray((QByteArray *)aQStack_4c);
        QDebug::~QDebug((QDebug *)&local_50);
        QDebug::~QDebug(aQStack_54);
        QDebug::~QDebug((QDebug *)&local_5c);
      }
    }
  }
  return;
}
