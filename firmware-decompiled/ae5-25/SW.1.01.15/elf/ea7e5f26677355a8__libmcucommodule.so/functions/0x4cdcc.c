// 功能：处理蓝牙传感器地址，关联信号 mcucom_signal_bletpmsid。
// 名称：mcucom_rx_bleSensorAddr
// 地址：0x4cdcc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_bleSensorAddr(std::vector<unsigned char, std::allocator<unsigned char> >)
    */

void __thiscall
MCUCOMModule::mcucom_rx_bleSensorAddr
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  uchar *puVar4;
  int iVar5;
  int iVar6;
  QDebug *pQVar7;
  int *piVar8;
  char *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  char *pcVar12;
  QDebug aQStack_d8 [4];
  QByteArray aQStack_d4 [4];
  char local_d0 [8];
  int local_c8 [3];
  undefined4 local_bc;
  undefined8 local_b8;
  char *local_b0;
  char *local_ac;
  char local_a8 [4];
  undefined4 uStack_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;

  if (*(int *)(param_2 + 4) - *(int *)param_2 == 0xc) {
    puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,8);
    uVar1 = *puVar4;
    puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                (param_2,(*(int *)(param_2 + 4) - *(int *)param_2) - 3);
    uVar2 = *puVar4;
    puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                (param_2,(*(int *)(param_2 + 4) - *(int *)param_2) - 2);
    uVar3 = *puVar4;
    puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                (param_2,(*(int *)(param_2 + 4) - *(int *)param_2) - 1);
    iVar5 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar4);
    iVar6 = Crc_CalculateCRC32(*(uchar **)param_2,8,0xffffffff,'\x01');
    if (iVar5 != iVar6) {
      local_a8[0] = '\x01';
      local_a8[1] = '\0';
      local_a8[2] = '\0';
      local_a8[3] = '\0';
      uStack_a4 = 0xfd2;
      local_a0 = "mcucommodule.cpp";
      local_9c = "void MCUCOMModule::mcucom_rx_bleSensorAddr(std::vector<unsigned char>)";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&local_bc,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0xfd2);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"mcuCrcData:");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,iVar5);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"socCrcData:");
      QDebug::operator<<(pQVar7,iVar6);
      QDebug::~QDebug((QDebug *)&local_bc);
    }
    piVar8 = (int *)spplfctrl::SPPlatformControl::GetInstance();
    uVar11 = 0;
    if (iVar5 == iVar6) {
      local_bc = CONCAT31(local_bc._1_3_,0xff);
      pQVar7 = (QDebug *)&local_bc;
      do {
        if (uVar11 < 8) {
          pQVar7[1] = *(QDebug *)(*(int *)param_2 + uVar11);
        }
        else {
          pQVar7[1] = (QDebug)0x0;
        }
        pQVar7 = pQVar7 + 1;
        uVar11 = uVar11 + 1;
      } while (uVar11 != 0xb);
      iVar5 = (**(code **)(*piVar8 + 0x84))(piVar8,(QDebug *)&local_bc,0x1bb,0xc);
      local_a8[0] = '\x01';
      local_a8[1] = '\0';
      local_a8[2] = '\0';
      local_a8[3] = '\0';
      uStack_a4 = 0xfeb;
      local_a0 = "mcucommodule.cpp";
      local_9c = "void MCUCOMModule::mcucom_rx_bleSensorAddr(std::vector<unsigned char>)";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)local_c8,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0xfeb);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"save_ble_tire_addr_res:");
      QDebug::operator<<(pQVar7,iVar5);
      QDebug::~QDebug((QDebug *)local_c8);
    }
    else {
      local_bc = 0;
      local_b8 = 0;
      iVar5 = (**(code **)(*piVar8 + 0x78))(piVar8,0x1bb,0xc,(QDebug *)&local_bc);
      local_a8[0] = '\x01';
      local_a8[1] = '\0';
      local_a8[2] = '\0';
      local_a8[3] = '\0';
      uStack_a4 = 0xfd9;
      local_a0 = "mcucommodule.cpp";
      local_9c = "void MCUCOMModule::mcucom_rx_bleSensorAddr(std::vector<unsigned char>)";
      local_98 = "default";
      QMessageLogger::debug();
      pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)local_c8,"[QT]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0xfd9);
      pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"dataGetResult:");
      QDebug::operator<<(pQVar7,iVar5);
      QDebug::~QDebug((QDebug *)local_c8);
      if (iVar5 == 0) {
        iVar5 = 0;
        puVar10 = (undefined1 *)((int)&local_bc + 1);
        do {
          *(undefined1 *)(*(int *)param_2 + iVar5) = *puVar10;
          local_a8[0] = '\x01';
          local_a8[1] = '\0';
          local_a8[2] = '\0';
          local_a8[3] = '\0';
          uStack_a4 = 0xfdd;
          local_98 = "default";
          local_a0 = "mcucommodule.cpp";
          local_9c = "void MCUCOMModule::mcucom_rx_bleSensorAddr(std::vector<unsigned char>)";
          QMessageLogger::debug();
          pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)local_c8,"[QT]");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0xfdd);
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"getbletireaddr:");
          QDebug::operator<<(pQVar7,(uint)*(byte *)(*(int *)param_2 + iVar5));
          iVar5 = iVar5 + 1;
          QDebug::~QDebug((QDebug *)local_c8);
          puVar10 = puVar10 + 1;
        } while (iVar5 != 8);
      }
    }
  }
  uVar11 = 0;
  local_d0[0] = '\0';
  local_d0[1] = '\0';
  local_d0[2] = '\0';
  local_d0[3] = '\0';
  local_d0[4] = '\0';
  local_d0[5] = '\0';
  local_d0[6] = '\0';
  local_d0[7] = '\0';
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_c8,(allocator *)0x8);
  pcVar12 = local_d0;
  do {
    pcVar9 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar11);
    *pcVar12 = *pcVar9;
    puVar10 = (undefined1 *)
              std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar11);
    *(undefined1 *)(*(int *)(this + 0x147c) + uVar11) = *puVar10;
    puVar10 = (undefined1 *)
              std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar11);
    *(undefined1 *)(local_c8[0] + uVar11) = *puVar10;
    uVar11 = uVar11 + 1;
    pcVar12 = pcVar12 + 1;
  } while (uVar11 != 8);
  local_a8[0] = '\x01';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  uStack_a4 = 0xffe;
  local_a0 = "mcucommodule.cpp";
  local_9c = "void MCUCOMModule::mcucom_rx_bleSensorAddr(std::vector<unsigned char>)";
  local_98 = "default";
  QMessageLogger::debug();
  pQVar7 = (QDebug *)QDebug::operator<<(aQStack_d8,"[QT]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,0xffe);
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"rx-bleSensorAddr:");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,*(int *)(param_2 + 4) - *(int *)param_2);
  QByteArray::QByteArray(aQStack_d4,local_d0,8);
  QByteArray::toHex();
  QDebug::operator<<(pQVar7,(QByteArray *)&local_bc);
  QByteArray::~QByteArray((QByteArray *)&local_bc);
  QByteArray::~QByteArray(aQStack_d4);
  QDebug::~QDebug(aQStack_d8);
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(&uStack_a4,0,0x7c);
  property_get("persist.sys.bleSensorAddress",local_a8,"exist");
  local_bc = 1;
  local_b8 = 0x6c75a00001003;
  local_b0 = "void MCUCOMModule::mcucom_rx_bleSensorAddr(std::vector<unsigned char>)";
  local_ac = "default";
  QMessageLogger::debug();
  pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_d4,"[QT]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"SYSPRO_BLE_SENSOR_ADDRESS:");
  QDebug::operator<<(pQVar7,local_d0);
  QDebug::~QDebug((QDebug *)aQStack_d4);
  iVar5 = strcmp(local_a8,local_d0);
  if (iVar5 != 0) {
    property_set("persist.sys.bleSensorAddress",local_d0);
    local_bc = 1;
    local_b8 = 0x6c75a00001008;
    local_b0 = "void MCUCOMModule::mcucom_rx_bleSensorAddr(std::vector<unsigned char>)";
    local_ac = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_d4,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
    QDebug::operator<<(pQVar7,"set persist.sys.ble sensor address...");
    QDebug::~QDebug((QDebug *)aQStack_d4);
  }
  this[0x1488] = (MCUCOMModule)0x1;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_bc,(vector *)local_c8);
  mcucom_signal_bletpmsid(this,(QByteArray *)&local_bc);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_bc);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_c8);
  return;
}
