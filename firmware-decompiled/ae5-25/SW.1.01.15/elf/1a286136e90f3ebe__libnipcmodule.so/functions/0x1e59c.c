// 功能：get_ipc_indLight：把 this+0x10c 起16字节指示灯字段整体拷入返回结构并打印日志。
// 名称：get_ipc_indLight
// 地址：0x1e59c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::get_ipc_indLight() */

void IpcModule::get_ipc_indLight(void)

{
  undefined4 *in_r0;
  QDebug *pQVar1;
  undefined4 uVar2;
  int in_r1;
  undefined4 uVar3;
  undefined4 *puVar4;
  QDebug aQStack_58 [4];
  undefined4 local_54;
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x351;
  local_34 = "ipcmodule.cpp";
  local_30 = "_tStr_IndLight IpcModule::get_ipc_indLight()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_50,pQVar1);
  local_54 = QTime::currentTime();
  operator<<(aQStack_4c,aQStack_50,&local_54);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"get_ipc_indLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x351);
  QDebug::QDebug(aQStack_48,pQVar1);
  operator<<(aQStack_44,aQStack_48);
  operator<<(aQStack_40,aQStack_44,*(undefined4 *)(in_r1 + 0x1c));
  QDebug::operator<<(aQStack_40,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  puVar4 = (undefined4 *)(in_r1 + 0x10c);
  QDebug::~QDebug(aQStack_58);
  do {
    uVar2 = *puVar4;
    uVar3 = puVar4[1];
    puVar4 = puVar4 + 2;
    *in_r0 = uVar2;
    in_r0[1] = uVar3;
    in_r0 = in_r0 + 2;
  } while (puVar4 != (undefined4 *)(in_r1 + 0x11c));
  return;
}
