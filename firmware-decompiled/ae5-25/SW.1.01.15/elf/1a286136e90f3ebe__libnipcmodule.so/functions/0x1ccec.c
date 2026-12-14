// 功能：ipc_set_setItem1：把 _tStrInfo_SetIt1 按位打包成8字节，先回灌 setItem1 解析逻辑，再经 mcucom_tx_setItem1 下发 MCU，返回连接是否就绪。
// 名称：ipc_set_setItem1
// 地址：0x1ccec
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_set_setItem1(_tStrInfo_SetIt1) */

bool IpcModule::ipc_set_setItem1(IpcModule *param_1,undefined4 param_2,uint param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined1 local_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  char cStack_61;
  byte local_60;
  byte local_5f;
  byte local_5e;
  QDebug aQStack_58 [4];
  undefined4 local_54;
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_48 [12];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)avStack_48,(allocator *)0x8);
  bVar5 = *(int *)(param_1 + 0xc) != 0;
  if (bVar5) {
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,0);
    local_64 = (undefined1)param_2;
    *puVar1 = local_64;
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,1);
    uStack_63 = (undefined1)((uint)param_2 >> 8);
    *puVar1 = uStack_63;
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,2);
    uStack_62 = (undefined1)((uint)param_2 >> 0x10);
    local_5e = (byte)(param_3 >> 0x10);
    *puVar1 = uStack_62;
    cStack_61 = (char)((uint)param_2 >> 0x18);
    local_60 = (byte)param_3;
    local_5f = (byte)(param_3 >> 8);
    pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,3);
    param_3 = param_3 >> 0x18;
    *pbVar2 = local_5e & 3 | cStack_61 << 6 | (local_60 & 3) << 4 | (local_5f & 3) << 2;
    pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,4);
    *pbVar2 = (byte)(((param_3 & 0xf) >> 2) << 4) | (byte)((param_3 & 3) << 6) |
              (byte)(((param_3 & 0x3f) >> 4) << 2);
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,5);
    *puVar1 = 0;
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,6);
    *puVar1 = 0;
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,7);
    *puVar1 = 0;
    param_1[0x19d] = (IpcModule)0x1;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)avStack_48
              );
    ipc_get_dataFromMCU_setItem1
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    param_1[0x19d] = (IpcModule)0x0;
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)avStack_48
              );
    MCUCOMModule::mcucom_tx_setItem1
              (uVar4,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  }
  local_3c = 1;
  uStack_38 = 0x24f;
  local_34 = "ipcmodule.cpp";
  local_30 = "bool IpcModule::ipc_set_setItem1(_tStrInfo_SetIt1)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_50,pQVar3);
  local_54 = QTime::currentTime();
  operator<<(aQStack_4c,aQStack_50,&local_54);
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_4c,"ipc_set_setItem1");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x24f);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set setItem1:");
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,0);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,1);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,2);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,3);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,4);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,5);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,6);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,7);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  QDebug::operator<<(pQVar3,endl);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  local_3c = 1;
  uStack_38 = 0x250;
  local_34 = "ipcmodule.cpp";
  local_30 = "bool IpcModule::ipc_set_setItem1(_tStrInfo_SetIt1)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_50,pQVar3);
  local_54 = QTime::currentTime();
  operator<<(aQStack_4c,aQStack_50,&local_54);
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_4c,"ipc_set_setItem1");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x250);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ret");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,bVar5);
  QDebug::operator<<(pQVar3,endl);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_48);
  return bVar5;
}
