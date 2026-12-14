// 功能：按记录类别和月份选择骑行数据区域，遍历 CF 系列字段标识，分段复制字符串并组合数值，月份越界或不支持的字段进入日志分支。
// 名称：mcucom_rx_ride_info_update
// 地址：0x54cdc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_ride_info_update(unsigned char, unsigned char, unsigned char, unsigned
   char*, unsigned short) */

undefined4 __thiscall
MCUCOMModule::mcucom_rx_ride_info_update
          (MCUCOMModule *this,uchar param_1,uchar param_2,uchar param_3,uchar *param_4,
          ushort param_5)

{
  short sVar1;
  undefined2 uVar2;
  QDebug *pQVar3;
  char *pcVar4;
  void *__dest;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  MCUCOMModule *pMVar13;
  size_t sVar14;
  int local_68;
  int local_60;
  undefined4 *local_44;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar5 = (uint)param_1;
  uVar7 = (uint)param_5;
  local_3c = 1;
  uStack_38 = 0x16a9;
  local_34 = "mcucommodule.cpp";
  local_30 =
  "int MCUCOMModule::mcucom_rx_ride_info_update(uint8_t, uint8_t, uint8_t, uint8_t*, uint16_t)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"datalen");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_5);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"data_type ");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar5);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"seq");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)param_2);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"transferstate");
  QDebug::operator<<(pQVar3,(uint)param_3);
  QDebug::~QDebug(aQStack_40);
  local_44 = &QArrayData::shared_null;
  QString::append((char *)&local_44);
  for (iVar11 = 0; iVar11 < (int)uVar7; iVar11 = iVar11 + 1) {
    QString::number((int)&local_3c,(uint)param_4[iVar11]);
    pcVar4 = (char *)QString::append((QString *)&local_44);
    QString::append(pcVar4);
    QString::~QString((QString *)&local_3c);
  }
  QString::append((char *)&local_44);
  local_3c = 1;
  uStack_38 = 0x16b0;
  local_34 = "mcucommodule.cpp";
  local_30 =
  "int MCUCOMModule::mcucom_rx_ride_info_update(uint8_t, uint8_t, uint8_t, uint8_t*, uint16_t)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x16b0);
  QDebug::operator<<(pQVar3,(QString *)&local_44);
  QDebug::~QDebug(aQStack_40);
  if (uVar5 - 3 < 2) {
    if (uVar5 == 3) {
      pMVar13 = this + 0x280;
    }
    else {
      pMVar13 = this + 0x3c4;
    }
    uVar9 = 0;
    while (uVar9 < uVar7) {
      uVar12 = uVar9 + 2 & 0xffff;
      uVar8 = CONCAT11(param_4[uVar9],param_4[uVar9 + 1]);
      uVar6 = (ushort)(uVar9 + 2);
      if (uVar8 == 0xcf01) {
        sVar14 = 0;
        uVar9 = uVar12;
        do {
          if (CONCAT11(param_4[uVar9],param_4[uVar9 + 1]) == -0x30fe) break;
          sVar14 = sVar14 + 1;
          uVar9 = uVar9 + 1 & 0xffff;
        } while (sVar14 != 0x98);
        memset(pMVar13,0,0x96);
        memcpy(pMVar13,param_4 + uVar12,sVar14);
        local_3c = 1;
        uStack_38 = 0x16cb;
        local_34 = "mcucommodule.cpp";
        local_30 =
        "int MCUCOMModule::mcucom_rx_ride_info_update(uint8_t, uint8_t, uint8_t, uint8_t*, uint16_t)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"DID_CMD_ORIGIN_LOCATION p_index:");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(ushort)uVar9);
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"i:");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,sVar14);
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"p_indexTemp");
        QDebug::operator<<(pQVar3,uVar6);
LAB_00054fbe:
        QDebug::~QDebug(aQStack_40);
      }
      else {
        if (uVar8 == 0xcf02) {
          sVar14 = 0;
          uVar9 = uVar12;
          do {
            if (CONCAT11(param_4[uVar9],param_4[uVar9 + 1]) == -0x30fd) break;
            sVar14 = sVar14 + 1;
            uVar9 = uVar9 + 1 & 0xffff;
          } while (sVar14 != 0x98);
          __dest = memset(pMVar13 + 0x96,0,0x96);
          memcpy(__dest,param_4 + uVar12,sVar14);
          local_3c = 1;
          uStack_38 = 0x16d9;
          local_34 = "mcucommodule.cpp";
          local_30 =
          "int MCUCOMModule::mcucom_rx_ride_info_update(uint8_t, uint8_t, uint8_t, uint8_t*, uint16_t)"
          ;
          local_2c = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"destination_location p_index:");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(ushort)uVar9);
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"i:");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,sVar14);
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"p_indexTemp");
          QDebug::operator<<(pQVar3,uVar6);
          goto LAB_00054fbe;
        }
        sVar1 = (short)uVar9;
        if (uVar8 == 0xcf03) {
          uVar10 = combinByteToUint(this,param_4[uVar12 + 3],param_4[uVar12 + 2],param_4[uVar12 + 1]
                                    ,param_4[uVar12]);
          *(undefined4 *)(pMVar13 + 300) = uVar10;
LAB_00054fe2:
          uVar8 = sVar1 + 6;
        }
        else {
          if (uVar8 == 0xcf04) {
            uVar10 = combinByteToUint(this,param_4[uVar12 + 3],param_4[uVar12 + 2],
                                      param_4[uVar12 + 1],param_4[uVar12]);
            *(undefined4 *)(pMVar13 + 0x130) = uVar10;
            goto LAB_00054fe2;
          }
          if (uVar8 == 0xcf05) {
            uVar8 = sVar1 + 3;
            pMVar13[0x134] = *(MCUCOMModule *)(param_4 + uVar12);
          }
          else {
            if (uVar8 == 0xcf06) {
              uVar2 = combinByteToUint16(this,param_4[uVar12 + 1],param_4[uVar12]);
              *(undefined2 *)(pMVar13 + 0x136) = uVar2;
            }
            else {
              if (uVar8 == 52999) {
                *(undefined4 *)(pMVar13 + 0x138) = 0;
                uVar10 = combinByteToUint(this,param_4[uVar12 + 2],param_4[uVar12 + 1],
                                          param_4[uVar12],'\0');
                local_3c = 1;
                uStack_38 = 0x16ea;
                *(undefined4 *)(pMVar13 + 0x138) = uVar10;
                uVar9 = uVar9 + 5 & 0xffff;
                local_34 = "mcucommodule.cpp";
                local_30 =
                "int MCUCOMModule::mcucom_rx_ride_info_update(uint8_t, uint8_t, uint8_t, uint8_t*, uint16_t)"
                ;
                local_2c = "default";
                QMessageLogger::debug();
                pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," p_ride_info->mileage");
                QDebug::operator<<(pQVar3,*(uint *)(pMVar13 + 0x138));
                goto LAB_00054fbe;
              }
              if (uVar8 == 53000) {
                uVar2 = combinByteToUint16(this,param_4[uVar12 + 1],param_4[uVar12]);
                *(undefined2 *)(pMVar13 + 0x13c) = uVar2;
              }
              else if (uVar8 == 0xcf09) {
                uVar2 = combinByteToUint16(this,param_4[uVar12 + 1],param_4[uVar12]);
                *(undefined2 *)(pMVar13 + 0x13e) = uVar2;
              }
              else {
                if (uVar8 != 0xcf0a) {
                  local_3c = 1;
                  uStack_38 = 0x16f5;
                  local_34 = "mcucommodule.cpp";
                  local_30 =
                  "int MCUCOMModule::mcucom_rx_ride_info_update(uint8_t, uint8_t, uint8_t, uint8_t*, uint16_t)"
                  ;
                  local_2c = "default";
                  QMessageLogger::debug();
                  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
                  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
                  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"not support this DID CMD ");
                  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar8);
                  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"data_type");
                  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar5);
                  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"p_index");
                  QDebug::operator<<(pQVar3,uVar6);
                  uVar10 = 0xffffffff;
                  QDebug::~QDebug(aQStack_40);
                  goto LAB_00054e54;
                }
                uVar2 = combinByteToUint16(this,param_4[uVar12 + 1],param_4[uVar12]);
                *(undefined2 *)(pMVar13 + 0x140) = uVar2;
              }
            }
            uVar8 = sVar1 + 4;
          }
        }
        uVar9 = (uint)uVar8;
      }
    }
  }
  else if (uVar5 == 5) {
    uVar5 = __aeabi_idiv(uVar7,0x1c);
    if ((uVar5 & 0xff) < 0xd) {
      local_60 = 0x1c;
      local_68 = 0;
      uVar7 = 0;
      pMVar13 = this;
LAB_000552c4:
      if (local_68 < (int)(uVar5 & 0xff)) {
        local_3c = 1;
        uStack_38 = 0x1703;
        local_34 = "mcucommodule.cpp";
        local_30 =
        "int MCUCOMModule::mcucom_rx_ride_info_update(uint8_t, uint8_t, uint8_t, uint8_t*, uint16_t)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"WHICHMONTLEN");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1c);
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"datalen");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_5);
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar5 & 0xff);
        QDebug::operator<<(pQVar3,local_68);
        QDebug::~QDebug(aQStack_40);
        local_68 = local_68 + 1;
LAB_00055344:
        if (local_60 <= (int)uVar7) goto code_r0x0005534a;
        uVar9 = uVar7 + 2 & 0xffff;
        uVar8 = CONCAT11(param_4[uVar7],param_4[uVar7 + 1]);
        sVar1 = (short)uVar7;
        if (uVar8 == 0xcf0b) {
          uVar2 = combinByteToUint16(this,param_4[uVar9 + 1],param_4[uVar9]);
          local_3c = 1;
          uStack_38 = 0x170b;
          *(undefined2 *)(pMVar13 + 0x64a) = uVar2;
          local_34 = "mcucommodule.cpp";
          local_30 =
          "int MCUCOMModule::mcucom_rx_ride_info_update(uint8_t, uint8_t, uint8_t, uint8_t*, uint16_t)"
          ;
          local_2c = "default";
          QMessageLogger::debug();
          pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
          pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," p_ride_info->year_month1:");
          QDebug::operator<<(pQVar3,*(ushort *)(pMVar13 + 0x64a));
          QDebug::~QDebug(aQStack_40);
        }
        else {
          if (uVar8 == 0xcf05) {
            uVar8 = sVar1 + 3;
            pMVar13[0x63c] = *(MCUCOMModule *)(param_4 + uVar9);
            goto LAB_000553d8;
          }
          if (uVar8 == 0xcf06) {
            uVar2 = combinByteToUint16(this,param_4[uVar9 + 1],param_4[uVar9]);
            *(undefined2 *)(pMVar13 + 0x63e) = uVar2;
          }
          else {
            if (uVar8 == 52999) {
              uVar10 = combinByteToUint(this,param_4[uVar9 + 2],param_4[uVar9 + 1],param_4[uVar9],
                                        '\0');
              uVar8 = sVar1 + 5;
              *(undefined4 *)(pMVar13 + 0x640) = uVar10;
              goto LAB_000553d8;
            }
            if (uVar8 == 53000) {
              uVar2 = combinByteToUint16(this,param_4[uVar9 + 1],param_4[uVar9]);
              *(undefined2 *)(pMVar13 + 0x644) = uVar2;
            }
            else {
              if (uVar8 == 0xcf09) {
                uVar2 = combinByteToUint16(this,param_4[uVar9 + 1],param_4[uVar9]);
                *(undefined2 *)(pMVar13 + 0x646) = uVar2;
                goto LAB_000553c4;
              }
              if (uVar8 != 0xcf0a) {
                local_3c = 1;
                uStack_38 = 0x1720;
                local_34 = "mcucommodule.cpp";
                local_30 =
                "int MCUCOMModule::mcucom_rx_ride_info_update(uint8_t, uint8_t, uint8_t, uint8_t*, uint16_t)"
                ;
                local_2c = "default";
                QMessageLogger::debug();
                pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"not support this DID CMD ");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar8);
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"data_type");
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,5);
                pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"p_index");
                QDebug::operator<<(pQVar3,(ushort)(uVar7 + 2));
                uVar10 = 0xfffffffd;
                QDebug::~QDebug(aQStack_40);
                goto LAB_00054e54;
              }
              uVar2 = combinByteToUint16(this,param_4[uVar9 + 1],param_4[uVar9]);
              *(undefined2 *)(pMVar13 + 0x648) = uVar2;
            }
          }
        }
LAB_000553c4:
        uVar8 = sVar1 + 4;
LAB_000553d8:
        uVar7 = (uint)uVar8;
        goto LAB_00055344;
      }
      goto LAB_00054e52;
    }
    local_3c = 1;
    uStack_38 = 0x16fe;
    local_34 = "mcucommodule.cpp";
    local_30 =
    "int MCUCOMModule::mcucom_rx_ride_info_update(uint8_t, uint8_t, uint8_t, uint8_t*, uint16_t)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x16fe);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"month_cnt overflow");
    QDebug::operator<<(pQVar3,uVar5 & 0xff);
    uVar10 = 0xfffffffe;
    QDebug::~QDebug(aQStack_40);
    goto LAB_00054e54;
  }
LAB_00054e52:
  uVar10 = 0;
LAB_00054e54:
  QString::~QString((QString *)&local_44);
  return uVar10;
code_r0x0005534a:
  local_60 = local_60 + 0x1c;
  pMVar13 = pMVar13 + 0x144;
  goto LAB_000552c4;
}
