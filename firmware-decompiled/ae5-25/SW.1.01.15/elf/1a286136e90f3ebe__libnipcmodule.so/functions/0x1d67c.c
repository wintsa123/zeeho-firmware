// 功能：ipc_set_setItem4：把 _tStrInfo_SetIt4 打包成8字节，先调用 setItem4 处理逻辑，再经 mcucom_tx_setItem4 发送 MCU。
// 名称：ipc_set_setItem4
// 地址：0x1d67c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_set_setItem4(_tStrInfo_SetIt4) */

bool IpcModule::ipc_set_setItem4
               (IpcModule *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  byte *pbVar1;
  undefined1 *puVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  bool bVar5;
  QDebug aQStack_68 [4];
  undefined4 local_64;
  QDebug aQStack_60 [4];
  QDebug aQStack_5c [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_58 [12];
  undefined4 local_4c;
  undefined4 uStack_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char local_c;
  byte bStack_b;
  byte bStack_a;
  char cStack_9;
  byte local_8;
  byte local_7;
  byte local_6;
  undefined1 local_5;
  char local_4;
  byte local_3;
  byte local_2;
  char local_1;

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)avStack_58,(allocator *)0x8);
  bVar5 = *(int *)(param_1 + 0xc) != 0;
  if (bVar5) {
    local_c = (char)param_2;
    bStack_a = (byte)((uint)param_2 >> 0x10);
    bStack_b = (byte)((uint)param_2 >> 8);
    pbVar1 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,0);
    cStack_9 = (char)((uint)param_2 >> 0x18);
    *pbVar1 = bStack_a & 0xf | local_c << 6 | (bStack_b & 3) << 4;
    local_6 = (byte)((uint)param_3 >> 0x10);
    local_8 = (byte)param_3;
    local_7 = (byte)((uint)param_3 >> 8);
    pbVar1 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,1);
    *pbVar1 = local_6 & 3 | cStack_9 << 6 | (local_8 & 3) << 4 | (local_7 & 3) << 2;
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,2);
    local_5 = (undefined1)((uint)param_3 >> 0x18);
    local_2 = (byte)((uint)param_4 >> 0x10);
    *puVar2 = local_5;
    local_4 = (char)param_4;
    local_3 = (byte)((uint)param_4 >> 8);
    pbVar1 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,3);
    local_1 = (char)((uint)param_4 >> 0x18);
    *pbVar1 = local_2 & 0x1f | local_4 << 6 | (local_3 & 1) << 5;
    pbVar1 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,4);
    *pbVar1 = param_5._2_1_ & 3 | local_1 << 6 | ((byte)param_5 & 3) << 4 | (param_5._1_1_ & 3) << 2
    ;
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,5);
    *puVar2 = param_5._3_1_;
    puVar2 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,6);
    *puVar2 = (undefined1)param_6;
    pbVar1 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,7);
    *pbVar1 = (param_6._2_1_ & 0xf) << 2 | param_6._1_1_ << 6;
    param_1[0x1a0] = (IpcModule)0x1;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_4c,(vector *)avStack_58
              );
    ipc_get_dataFromMCU_setItem4
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_4c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_4c);
    param_1[0x1a0] = (IpcModule)0x0;
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_4c,(vector *)avStack_58
              );
    MCUCOMModule::mcucom_tx_setItem4
              (uVar4,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_4c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_4c);
  }
  local_4c = 1;
  uStack_48 = 0x2b8;
  local_44 = "ipcmodule.cpp";
  local_40 = "bool IpcModule::ipc_set_setItem4(_tStrInfo_SetIt4)";
  local_3c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_60,pQVar3);
  local_64 = QTime::currentTime();
  operator<<(aQStack_5c,aQStack_60,&local_64);
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_5c,"ipc_set_setItem4");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x2b8);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set setItem4:");
  pbVar1 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,0);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar1);
  QDebug::operator<<(pQVar3,endl);
  QDebug::~QDebug(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  QDebug::~QDebug(aQStack_68);
  local_4c = 1;
  uStack_48 = 0x2b9;
  local_44 = "ipcmodule.cpp";
  local_40 = "bool IpcModule::ipc_set_setItem4(_tStrInfo_SetIt4)";
  local_3c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_60,pQVar3);
  local_64 = QTime::currentTime();
  operator<<(aQStack_5c,aQStack_60,&local_64);
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_5c,"ipc_set_setItem4");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x2b9);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ret");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,bVar5);
  QDebug::operator<<(pQVar3,endl);
  QDebug::~QDebug(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  QDebug::~QDebug(aQStack_68);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_58);
  return bVar5;
}
