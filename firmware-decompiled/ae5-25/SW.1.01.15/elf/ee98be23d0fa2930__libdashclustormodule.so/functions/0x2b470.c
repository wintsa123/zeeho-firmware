// 功能：功能未能确认；可见对 Api_BtPhone::api_btphone_getVersion、QString::fromUtf8 的调用。
// 名称：dashclustorModule_getBtDeviceVersion
// 地址：0x2b470
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclustorModule_getBtDeviceVersion() */

void DashClustorModule::dashclustorModule_getBtDeviceVersion(void)

{
  QString *in_r0;
  QDebug *pQVar1;
  int in_r1;
  QDebug aQStack_78 [4];
  undefined4 local_74;
  QDebug aQStack_70 [4];
  QDebug aQStack_6c [4];
  undefined4 local_68;
  undefined4 uStack_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char local_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined4 uStack_26;

  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_54[0] = '\0';
  local_54[1] = '\0';
  local_54[2] = '\0';
  local_54[3] = '\0';
  local_54[4] = '\0';
  local_54[5] = '\0';
  local_54[6] = '\0';
  local_54[7] = '\0';
  local_30 = 0;
  uStack_2c = (undefined2)uStack_4c;
  local_40 = 0;
  local_38 = 0;
  uStack_2a = 0;
  uStack_28 = 0;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  uStack_26 = uStack_4c;
  if (*(uchar **)(in_r1 + 0x4cc) != (uchar *)0x0) {
    Api_BtPhone::api_btphone_getVersion(*(uchar **)(in_r1 + 0x4cc),(int)local_54);
  }
  QString::fromUtf8(in_r0,local_54,-1);
  local_68 = 1;
  uStack_64 = 0x28d;
  local_60 = "dashclustormodule.cpp";
  local_5c = "QString DashClustorModule::dashclustorModule_getBtDeviceVersion()";
  local_58 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_78,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_70,pQVar1);
  local_74 = QTime::currentTime();
  ::operator<<(aQStack_6c,aQStack_70,&local_74);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_6c,"dashclustorModule_getBtDeviceVersion");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x28d);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,in_r0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,":");
  QTextStream::operator<<(*(QTextStream **)pQVar1,local_54);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_6c);
  QDebug::~QDebug(aQStack_70);
  QDebug::~QDebug(aQStack_78);
  return;
}
