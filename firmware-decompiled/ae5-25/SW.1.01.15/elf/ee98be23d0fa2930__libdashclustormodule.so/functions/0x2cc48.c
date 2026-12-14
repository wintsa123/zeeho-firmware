// 功能：ATE 任意蓝牙设备测试请求：状态置 2 并取本机名称与 MCU 公共设置；mcucom 可用则解析出 6 字节地址并调用 api_btphone_setconnect 把状态置 3，否则让 960 设备断开并进入 ATE 模式；参数不为 1 时直接写入状态字。
// 名称：ate_reqTestBtDeviceAny
// 地址：0x2cc48
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::ate_reqTestBtDeviceAny(int) */

void __thiscall DashClustorModule::ate_reqTestBtDeviceAny(DashClustorModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug *local_74;
  QDebug aQStack_5c [4];
  undefined4 local_58;
  QDebug aQStack_54 [4];
  undefined4 local_50;
  QDebug aQStack_4c [8];
  QDebug local_44 [6];
  QDebug local_3e [2];
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = -0x4e;
  local_3c[5] = '\x03';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::ate_reqTestBtDeviceAny(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_4c,pQVar1);
  local_50 = QTime::currentTime();
  ::operator<<(local_44,aQStack_4c,(QDebug *)&local_50);
  pQVar1 = (QDebug *)QDebug::operator<<(local_44,"ate_reqTestBtDeviceAny");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3b2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ate: BtDeviceAny");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(local_44);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  if (param_1 == 1) {
    *(undefined4 *)(this + 0x4f4) = 2;
    if (*(Api_BtPhone **)(this + 0x4cc) != (Api_BtPhone *)0x0) {
      Api_BtPhone::api_btphone_getlocalName(*(Api_BtPhone **)(this + 0x4cc));
    }
    if (MCUCOMModule::m_Instance == 0) {
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = -0x49;
      local_3c[5] = '\x05';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      local_34 = "../mcucommodule/mcucommodule.h";
      local_30 = "static MCUCOMModule* MCUCOMModule::GetInstance()";
      local_2c = "default";
      QMessageLogger::debug
                (local_3c,"[mcucom] GetInstance: MCUCOMmodule not running, please try later!");
    }
    iVar3 = MCUCOMModule::m_Instance;
    *(int *)(this + 0x4bc) = MCUCOMModule::m_Instance;
    if ((iVar3 == 0) || (MCUCOMModule::mcucom_get_commonSet_Info(), local_44[0] == (QDebug)0x0)) {
      if (*(Api_BtDevice **)(this + 0x4d4) != (Api_BtDevice *)0x0) {
        Api_BtDevice::set_device_bt960DisConnectAll(*(Api_BtDevice **)(this + 0x4d4));
        Api_BtDevice::set_device_bt960toAteMode(*(Api_BtDevice **)(this + 0x4d4),'\x01');
        Api_BtDevice::get_device_bt960name(*(Api_BtDevice **)(this + 0x4d4));
        Api_BtDevice::get_device_bt960address(*(Api_BtDevice **)(this + 0x4d4));
      }
    }
    else {
      iVar3 = 0;
      pQVar1 = aQStack_4c;
      local_74 = local_3e;
      do {
        *pQVar1 = *local_74;
        local_3c[0] = '\x01';
        local_3c[1] = '\0';
        local_3c[2] = '\0';
        local_3c[3] = '\0';
        local_3c[4] = -0x2d;
        local_3c[5] = '\x03';
        local_3c[6] = '\0';
        local_3c[7] = '\0';
        local_34 = "dashclustormodule.cpp";
        local_30 = "void DashClustorModule::ate_reqTestBtDeviceAny(int)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT] [DashClustorModule]:");
        QDebug::QDebug(aQStack_54,pQVar2);
        local_58 = QTime::currentTime();
        ::operator<<((QDebug *)&local_50,aQStack_54,&local_58);
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"ate_reqTestBtDeviceAny");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3d3);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"i/addr/size");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)*pQVar1);
        QDebug::operator<<(pQVar2,endl);
        iVar3 = iVar3 + 1;
        QDebug::~QDebug((QDebug *)&local_50);
        QDebug::~QDebug(aQStack_54);
        QDebug::~QDebug(aQStack_5c);
        pQVar1 = pQVar1 + 1;
        local_74 = local_74 + -1;
      } while (iVar3 != 6);
      if (*(int *)(this + 0x4f4) == 2) {
        *(undefined4 *)(this + 0x4f4) = 3;
        Api_BtPhone::api_btphone_setconnect(*(Api_BtPhone **)(this + 0x4cc),'\x01',aQStack_4c);
      }
    }
  }
  else {
    *(int *)(this + 0x4f4) = param_1;
  }
  return;
}
