// 功能：ipc_set_setItem6：把 _tStrInfo_SetIt6 打包成8字节，先调用 setItem6 处理逻辑，再经 mcucom_tx_setItem6 发送 MCU。
// 名称：ipc_set_setItem6
// 地址：0x1d984
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_set_setItem6(_tStrInfo_SetIt6) */

bool IpcModule::ipc_set_setItem6(IpcModule *param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  char *pcVar2;
  undefined1 *puVar3;
  QDebug *pQVar4;
  undefined4 uVar5;
  bool bVar6;
  char local_64;
  byte bStack_63;
  char cStack_62;
  char cStack_61;
  byte local_60;
  char local_5f;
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
  bVar6 = *(int *)(param_1 + 0xc) != 0;
  if (bVar6) {
    cStack_62 = (char)((uint)param_2 >> 0x10);
    local_64 = (char)param_2;
    local_60 = (byte)param_3;
    cStack_61 = (char)((uint)param_2 >> 0x18);
    bStack_63 = (byte)((uint)param_2 >> 8);
    pbVar1 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,0);
    *pbVar1 = cStack_62 << 3 | local_64 << 6 | local_60 | cStack_61 << 2 | (bStack_63 & 3) << 4;
    local_5f = (char)((uint)param_3 >> 8);
    pcVar2 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,1);
    *pcVar2 = local_5f << 5;
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,2);
    *puVar3 = 0;
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,3);
    *puVar3 = 0;
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,4);
    *puVar3 = 0;
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,5);
    *puVar3 = 0;
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,6);
    *puVar3 = 0;
    puVar3 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,7);
    *puVar3 = 0;
    param_1[0x1a1] = (IpcModule)0x1;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)avStack_48
              );
    ipc_get_dataFromMCU_setItem6
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    param_1[0x1a1] = (IpcModule)0x0;
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)avStack_48
              );
    MCUCOMModule::mcucom_tx_setItem6
              (uVar5,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  }
  local_3c = 1;
  uStack_38 = 0x2d1;
  local_34 = "ipcmodule.cpp";
  local_30 = "bool IpcModule::ipc_set_setItem6(_tStrInfo_SetIt6)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_50,pQVar4);
  local_54 = QTime::currentTime();
  operator<<(aQStack_4c,aQStack_50,&local_54);
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_4c,"ipc_set_setItem6");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x2d1);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"set setItem6:");
  pbVar1 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,0);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(uint)*pbVar1);
  QDebug::operator<<(pQVar4,endl);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  local_3c = 1;
  uStack_38 = 0x2d2;
  local_34 = "ipcmodule.cpp";
  local_30 = "bool IpcModule::ipc_set_setItem6(_tStrInfo_SetIt6)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_50,pQVar4);
  local_54 = QTime::currentTime();
  operator<<(aQStack_4c,aQStack_50,&local_54);
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_4c,"ipc_set_setItem6");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x2d2);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"ret");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,bVar6);
  QDebug::operator<<(pQVar4,endl);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_48);
  return bVar6;
}
