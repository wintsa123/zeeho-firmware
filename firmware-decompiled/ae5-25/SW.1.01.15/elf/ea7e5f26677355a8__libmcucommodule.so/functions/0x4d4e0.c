// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：mcucom_rx_cfgwordFun
// 地址：0x4d4e0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_cfgwordFun(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_cfgwordFun
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  QDebug *pQVar4;
  uchar *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  MCUCOMModule *pMVar9;
  uint uVar10;
  MCUCOMModule *pMVar11;
  undefined1 *puVar12;
  QDebug aQStack_60 [4];
  int local_5c [3];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((uint)(*(int *)(param_2 + 4) - *(int *)param_2) < 0x10) {
    local_3c = 1;
    uStack_38 = 0x102c;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_cfgwordFun(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x102c);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"cfgwordFun len is fail:");
    QDebug::operator<<(pQVar4,*(int *)(param_2 + 4) - *(int *)param_2);
    QDebug::~QDebug((QDebug *)&local_50);
  }
  else {
    if (*(int *)(param_2 + 4) - *(int *)param_2 == 0x14) {
      puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x10);
      uVar1 = *puVar5;
      puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                  (param_2,(*(int *)(param_2 + 4) - *(int *)param_2) - 3);
      uVar2 = *puVar5;
      puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                  (param_2,(*(int *)(param_2 + 4) - *(int *)param_2) - 2);
      uVar3 = *puVar5;
      puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                  (param_2,(*(int *)(param_2 + 4) - *(int *)param_2) - 1);
      iVar6 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar5);
      iVar7 = Crc_CalculateCRC32(*(uchar **)param_2,0x10,0xffffffff,'\x01');
      if (iVar6 != iVar7) {
        local_3c = 1;
        uStack_38 = 0x1036;
        local_34 = "mcucommodule.cpp";
        local_30 = "void MCUCOMModule::mcucom_rx_cfgwordFun(std::vector<unsigned char>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x1036);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"mcuCrcData:");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar6);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"socCrcData:");
        QDebug::operator<<(pQVar4,iVar7);
        QDebug::~QDebug((QDebug *)&local_50);
      }
      piVar8 = (int *)spplfctrl::SPPlatformControl::GetInstance();
      uVar10 = 0;
      if (iVar6 == iVar7) {
        local_50 = CONCAT31(local_50._1_3_,0xff);
        pQVar4 = (QDebug *)&local_50;
        do {
          if (uVar10 < 0x10) {
            pQVar4[1] = *(QDebug *)(*(int *)param_2 + uVar10);
          }
          else {
            pQVar4[1] = (QDebug)0x0;
          }
          pQVar4 = pQVar4 + 1;
          uVar10 = uVar10 + 1;
        } while (uVar10 != 0x13);
        iVar6 = (**(code **)(*piVar8 + 0x84))(piVar8,(QDebug *)&local_50,0x129,0x14);
        local_3c = 1;
        uStack_38 = 0x1053;
        local_34 = "mcucommodule.cpp";
        local_30 = "void MCUCOMModule::mcucom_rx_cfgwordFun(std::vector<unsigned char>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)local_5c,"[QT]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x1053);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"save_key_word_res:");
        QDebug::operator<<(pQVar4,iVar6);
        QDebug::~QDebug((QDebug *)local_5c);
      }
      else {
        uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_50 = 0;
        local_4c = 0;
        iVar6 = (**(code **)(*piVar8 + 0x78))(piVar8,0x129,0x14,(QDebug *)&local_50);
        local_3c = 1;
        uStack_38 = 0x103d;
        local_34 = "mcucommodule.cpp";
        local_30 = "void MCUCOMModule::mcucom_rx_cfgwordFun(std::vector<unsigned char>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)local_5c,"[QT]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x103d);
        pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"dataGetResult:");
        QDebug::operator<<(pQVar4,iVar6);
        QDebug::~QDebug((QDebug *)local_5c);
        if (iVar6 == 0) {
          std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                    ((uint)local_5c,(allocator *)0x10);
          iVar6 = 0;
          puVar12 = (undefined1 *)((int)&local_50 + 1);
          do {
            *(undefined1 *)(*(int *)param_2 + iVar6) = *puVar12;
            *(undefined1 *)(local_5c[0] + iVar6) = *(undefined1 *)(*(int *)param_2 + iVar6);
            local_3c = 1;
            uStack_38 = 0x1043;
            local_34 = "mcucommodule.cpp";
            local_30 = "void MCUCOMModule::mcucom_rx_cfgwordFun(std::vector<unsigned char>)";
            local_2c = "default";
            QMessageLogger::debug();
            pQVar4 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
            pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
            pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x1043);
            pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"getKeyCfg:");
            QDebug::operator<<(pQVar4,(uint)*(byte *)(*(int *)param_2 + iVar6));
            iVar6 = iVar6 + 1;
            QDebug::~QDebug(aQStack_60);
            puVar12 = puVar12 + 1;
          } while (iVar6 != 0x10);
          std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,
                     (vector *)local_5c);
          mcucom_tx_cfgwordFun
                    (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_5c);
        }
      }
    }
    uVar10 = 0;
    pMVar11 = this + 0x1439;
    do {
      pMVar9 = (MCUCOMModule *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar10);
      *pMVar11 = *pMVar9;
      local_3c = 1;
      uStack_38 = 0x1059;
      local_34 = "mcucommodule.cpp";
      local_30 = "void MCUCOMModule::mcucom_rx_cfgwordFun(std::vector<unsigned char>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)local_5c,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x1059);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"rx-size/cfgwordFun:");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,*(int *)(param_2 + 4) - *(int *)param_2);
      QString::number((int)&local_50,(uint)(byte)*pMVar11);
      QDebug::operator<<(pQVar4,(QString *)&local_50);
      uVar10 = uVar10 + 1;
      QString::~QString((QString *)&local_50);
      QDebug::~QDebug((QDebug *)local_5c);
      pMVar11 = pMVar11 + 1;
    } while (uVar10 != 0x10);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)param_2);
    mcucom_signal_cfgword(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  }
  return;
}
