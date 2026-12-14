// 功能：处理 ATE 任意蓝牙设备测试结果：状态字为 3 时清零、发出测试结果信号，随后打印连接信息、延时断开蓝牙连接、退出 ATE 模式并解除绑定。
// 名称：ate_resTestBtDeviceAny
// 地址：0x2d2bc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::ate_resTestBtDeviceAny(unsigned char) */

void __thiscall DashClustorModule::ate_resTestBtDeviceAny(DashClustorModule *this,uchar param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  QDebug aQStack_5c [4];
  undefined4 local_58;
  QDebug aQStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  QDebug aQStack_48 [4];
  int local_44;
  undefined2 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x429;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::ate_resTestBtDeviceAny(uint8_t)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_48,pQVar1);
  local_4c = QTime::currentTime();
  ::operator<<((QDebug *)&local_44,aQStack_48,(QDebug *)&local_4c);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"ate_resTestBtDeviceAny");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x429);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ate: resBtDeviceAny:btStatus:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x4f4));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug((QDebug *)&local_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug((QDebug *)&local_50);
  if (*(int *)(this + 0x4f4) == 3) {
    *(undefined4 *)(this + 0x4f4) = 0;
    m_signal_ateTestBtDeviceResult(this,(uint)(param_1 == 2));
    if (*(Api_BtPhone **)(this + 0x4cc) != (Api_BtPhone *)0x0) {
      piVar2 = (int *)Api_BtPhone::get_btPhone_LocalConnectStatus(*(Api_BtPhone **)(this + 0x4cc));
      if (piVar2 != (int *)0x0) {
        local_44 = piVar2[3];
        local_3c = 1;
        uStack_38 = 0x442;
        local_34 = "dashclustormodule.cpp";
        local_40 = (undefined2)piVar2[4];
        local_30 = "void DashClustorModule::ate_resTestBtDeviceAny(uint8_t)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [DashClustorModule]:");
        QDebug::QDebug((QDebug *)&local_4c,pQVar1);
        local_50 = QTime::currentTime();
        ::operator<<(aQStack_48,(QDebug *)&local_4c,(QDebug *)&local_50);
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"ate_resTestBtDeviceAny");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x442);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtConnectDeviceInfo :");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)((int)piVar2 + 0x12));
        QDebug::operator<<(pQVar1,endl);
        QDebug::~QDebug(aQStack_48);
        QDebug::~QDebug((QDebug *)&local_4c);
        QDebug::~QDebug(aQStack_54);
        local_3c = 1;
        uStack_38 = 0x443;
        local_34 = "dashclustormodule.cpp";
        local_30 = "void DashClustorModule::ate_resTestBtDeviceAny(uint8_t)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [DashClustorModule]:");
        QDebug::QDebug((QDebug *)&local_4c,pQVar1);
        local_50 = QTime::currentTime();
        ::operator<<(aQStack_48,(QDebug *)&local_4c,(QDebug *)&local_50);
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"ate_resTestBtDeviceAny");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x443);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtConnectDeviceInfo :");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*piVar2);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,piVar2[1]);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,piVar2[2]);
        QDebug::operator<<(pQVar1,endl);
        QDebug::~QDebug(aQStack_48);
        QDebug::~QDebug((QDebug *)&local_4c);
        QDebug::~QDebug(aQStack_54);
        local_3c = 1;
        uStack_38 = 0x444;
        local_34 = "dashclustormodule.cpp";
        local_30 = "void DashClustorModule::ate_resTestBtDeviceAny(uint8_t)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT] [DashClustorModule]:");
        QDebug::QDebug(aQStack_54,pQVar1);
        local_58 = QTime::currentTime();
        ::operator<<((QDebug *)&local_50,aQStack_54,&local_58);
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"ate_resTestBtDeviceAny");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x444);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtConnectDeviceInfo :");
        QByteArray::QByteArray((QByteArray *)&local_4c,(char *)(piVar2 + 3),6);
        QByteArray::toHex();
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QByteArray *)aQStack_48);
        QDebug::operator<<(pQVar1,endl);
        QByteArray::~QByteArray((QByteArray *)aQStack_48);
        QByteArray::~QByteArray((QByteArray *)&local_4c);
        QDebug::~QDebug((QDebug *)&local_50);
        QDebug::~QDebug(aQStack_54);
        QDebug::~QDebug(aQStack_5c);
      }
      sleep(1);
      Api_BtPhone::api_btphone_setconnect(*(Api_BtPhone **)(this + 0x4cc),'\0',(QDebug *)&local_44);
      sleep(1);
      Api_BtDevice::set_device_bt960toAteMode(*(Api_BtDevice **)(this + 0x4d4),'\0');
      Api_BtPhone::api_btphone_RemoveBond(*(_BTAddr **)(this + 0x4cc));
      local_3c = 1;
      uStack_38 = 0x451;
      local_34 = "dashclustormodule.cpp";
      local_30 = "void DashClustorModule::ate_resTestBtDeviceAny(uint8_t)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [DashClustorModule]:");
      QDebug::QDebug((QDebug *)&local_4c,pQVar1);
      local_50 = QTime::currentTime();
      ::operator<<(aQStack_48,(QDebug *)&local_4c,(QDebug *)&local_50);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"ate_resTestBtDeviceAny");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x451);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ate: resBtDeviceAny:finish!");
      QDebug::operator<<(pQVar1,endl);
      QDebug::~QDebug(aQStack_48);
      QDebug::~QDebug((QDebug *)&local_4c);
      QDebug::~QDebug(aQStack_54);
    }
  }
  return;
}
