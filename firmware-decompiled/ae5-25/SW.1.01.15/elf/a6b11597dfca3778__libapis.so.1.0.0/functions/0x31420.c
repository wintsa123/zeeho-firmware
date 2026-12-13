// 功能：BT936Control：解析 Response。
// 名称：parseResponse
// 地址：0x31420
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::parseResponse(char*) */

void __thiscall BT936Control::parseResponse(BT936Control *this,char *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  size_t sVar3;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  iVar1 = on_command(this,param_1,"ER");
  if (iVar1 != 0) {
    parse(this,param_1,"ER");
    local_30 = 1;
    uStack_2c = 0x168;
    local_28 = "bt936ctrl/bt936control.cpp";
    local_24 = "void BT936Control::parseResponse(char*)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x168);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"----------parseResponse ATResponseERR buf ");
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug(aQStack_34);
    ATResponseERR(this);
    return;
  }
  iVar1 = on_command(this,param_1,"SH");
  if (iVar1 != 0) {
    parse_keep(this,param_1,"SH");
    local_30 = 1;
    uStack_2c = 0x16c;
    local_28 = "bt936ctrl/bt936control.cpp";
    local_24 = "void BT936Control::parseResponse(char*)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x16c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"----------parseResponse ATResponseScan buf ");
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug(aQStack_34);
    FUN_000309d4(&local_30,param_1);
    ATResponseScan(this,&local_30);
LAB_00032ac4:
    std::__cxx11::string::_M_dispose();
    return;
  }
  iVar1 = on_command(this,param_1,"SF");
  if (iVar1 != 0) {
    parse_keep(this,param_1,"SF");
    local_30 = 1;
    uStack_2c = 0x170;
    local_28 = "bt936ctrl/bt936control.cpp";
    local_24 = "void BT936Control::parseResponse(char*)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x170);
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,"----------parseResponse ATResponseScanDeviceInfo buf ");
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug(aQStack_34);
    FUN_000309d4(&local_30,param_1);
    ATResponseScan(this,&local_30);
    goto LAB_00032ac4;
  }
  iVar1 = on_command(this,param_1,"MM");
  if (iVar1 != 0) {
    parse(this,param_1,"MM");
    local_30 = 1;
    uStack_2c = 0x174;
    local_28 = "bt936ctrl/bt936control.cpp";
    local_24 = "void BT936Control::parseResponse(char*)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x174);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"----------parseResponse ATResponseName buf ");
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug(aQStack_34);
    FUN_000309d4(&local_30,param_1);
    ATResponseName(this,&local_30);
    goto LAB_00032ac4;
  }
  iVar1 = on_command(this,param_1,"MW");
  if (iVar1 != 0) {
    parse(this,param_1,"MW");
    local_30 = 1;
    uStack_2c = 0x178;
    local_28 = "bt936ctrl/bt936control.cpp";
    local_24 = "void BT936Control::parseResponse(char*)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x178);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"----------parseResponse ATResponseVersion buf ");
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug(aQStack_34);
    FUN_000309d4(&local_30,param_1);
    ATResponseVersion(this,&local_30);
    goto LAB_00032ac4;
  }
  iVar1 = on_command(this,param_1,"DB");
  if (iVar1 != 0) {
    parse(this,param_1,"DB");
    FUN_000309d4(&local_30,param_1);
    ATResponseAddr(this,&local_30);
    goto LAB_00032ac4;
  }
  iVar1 = on_command(this,param_1,"MX");
  if (iVar1 != 0) {
    parse_keep(this,param_1,"MX");
    local_30 = 1;
    uStack_2c = 0x17f;
    local_28 = "bt936ctrl/bt936control.cpp";
    local_24 = "void BT936Control::parseResponse(char*)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x17f);
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,"----------parseResponse ATResponsePairListDeviceInfo buf ");
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug(aQStack_34);
    FUN_000309d4(&local_30,param_1);
    ATResponsePairList(this,&local_30);
    goto LAB_00032ac4;
  }
  iVar1 = on_command(this,param_1,"PO");
  if (iVar1 != 0) {
    parse_keep(this,param_1,"PO");
    local_30 = 1;
    uStack_2c = 0x183;
    local_28 = "bt936ctrl/bt936control.cpp";
    local_24 = "void BT936Control::parseResponse(char*)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x183);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"----------parseResponse ATResponsePairList buf ");
    QDebug::operator<<(pQVar2,param_1);
    QDebug::~QDebug(aQStack_34);
    FUN_000309d4(&local_30,param_1);
    ATResponsePairList(this,&local_30);
    goto LAB_00032ac4;
  }
  iVar1 = on_command(this,param_1,"MN");
  if (iVar1 != 0) {
    parse(this,param_1,"MN");
    FUN_000309d4(&local_30,param_1);
    ATResponsePIN(this,&local_30);
    goto LAB_00032ac4;
  }
  iVar1 = on_command(this,param_1,"II");
  if (iVar1 == 0) {
    iVar1 = on_command(this,param_1,"MG");
    if (iVar1 == 0) {
      iVar1 = on_command(this,param_1,"SY");
      if (iVar1 == 0) {
        iVar1 = on_command(this,param_1,"CTPAUSE");
        if (iVar1 == 0) {
          iVar1 = on_command(this,param_1,"CTPLAY");
          if (iVar1 == 0) {
            iVar1 = on_command(this,param_1,"MC");
            if (iVar1 == 0) {
              iVar1 = on_command(this,param_1,"MD");
              if (iVar1 == 0) {
                iVar1 = on_command(this,param_1,"IA");
                if (iVar1 == 0) {
                  iVar1 = on_command(this,param_1,"IB");
                  if (iVar1 == 0) {
                    iVar1 = on_command(this,param_1,"IF");
                    if (iVar1 == 0) {
                      iVar1 = on_command(this,param_1,"IV");
                      if (iVar1 == 0) {
                        iVar1 = on_command(this,param_1,"P0");
                        if (iVar1 == 0) {
                          iVar1 = on_command(this,param_1,"P1");
                          if (iVar1 == 0) {
                            iVar1 = on_command(this,param_1,"MF");
                            if (iVar1 != 0) {
                              parse_keep(this,param_1,"MF");
                              local_30 = 1;
                              uStack_2c = 0x1cb;
                              local_28 = "bt936ctrl/bt936control.cpp";
                              local_24 = "void BT936Control::parseResponse(char*)";
                              local_20 = "default";
                              QMessageLogger::debug();
                              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1cb);
                              pQVar2 = (QDebug *)
                                       QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseAutoConnectStatus buf "
                                                  );
                              QDebug::operator<<(pQVar2,param_1);
                              QDebug::~QDebug(aQStack_34);
                              FUN_000309d4(&local_30,param_1);
                              ATResponseAutoConnectStatus(this,&local_30);
                              goto LAB_00032ac4;
                            }
                            iVar1 = on_command(this,param_1,"CE");
                            if (iVar1 == 0) {
                              iVar1 = on_command(this,param_1,"CF");
                              if (iVar1 == 0) {
                                iVar1 = on_command(this,param_1,"PS");
                                if (iVar1 == 0) {
                                  iVar1 = on_command(this,param_1,"PN");
                                  if (iVar1 != 0) {
                                    parse(this,param_1,"PN");
                                    sVar3 = strlen(param_1);
                                    iVar1 = str2dec(this,param_1,sVar3);
                                    local_30 = 1;
                                    uStack_2c = 0x1dc;
                                    local_28 = "bt936ctrl/bt936control.cpp";
                                    local_24 = "void BT936Control::parseResponse(char*)";
                                    local_20 = "default";
                                    QMessageLogger::debug();
                                    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1dc);
                                    pQVar2 = (QDebug *)
                                             QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponsePairListCount count "
                                                  );
                                    QDebug::operator<<(pQVar2,iVar1);
                                    QDebug::~QDebug(aQStack_34);
                                    ATResponsePairListCount(this,iVar1);
                                    return;
                                  }
                                  iVar1 = on_command(this,param_1,"MA");
                                  if (iVar1 == 0) {
                                    iVar1 = on_command(this,param_1,"MB");
                                    if (iVar1 == 0) {
                                      iVar1 = on_command(this,param_1,"UP");
                                      if (iVar1 != 0) {
                                        parse(this,param_1,"UP");
                                        sVar3 = strlen(param_1);
                                        iVar1 = str2dec(this,param_1,sVar3);
                                        local_30 = 1;
                                        uStack_2c = 0x1e9;
                                        local_28 = "bt936ctrl/bt936control.cpp";
                                        local_24 = "void BT936Control::parseResponse(char*)";
                                        local_20 = "default";
                                        QMessageLogger::debug();
                                        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                                        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                                        pQVar2 = (QDebug *)
                                                 QDebug::operator<<(pQVar2,"[BT936Control]");
                                        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                                        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1e9);
                                        pQVar2 = (QDebug *)
                                                 QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseOTAStatus mode "
                                                  );
                                        QDebug::operator<<(pQVar2,iVar1);
                                        QDebug::~QDebug(aQStack_34);
                                        ATResponseOTAMode(this,(uint)(iVar1 != 0));
                                        return;
                                      }
                                      iVar1 = on_command(this,param_1,"RM");
                                      if (iVar1 == 0) {
                                        iVar1 = on_command(this,param_1,"RS");
                                        if (iVar1 == 0) {
                                          iVar1 = on_command(this,param_1,"TE");
                                          if (iVar1 != 0) {
                                            parse(this,param_1,"TE");
                                            sVar3 = strlen(param_1);
                                            iVar1 = str2dec(this,param_1,sVar3);
                                            local_30 = 1;
                                            uStack_2c = 0x1fa;
                                            local_28 = "bt936ctrl/bt936control.cpp";
                                            local_24 = "void BT936Control::parseResponse(char*)";
                                            local_20 = "default";
                                            QMessageLogger::debug();
                                            pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]")
                                            ;
                                            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                                            pQVar2 = (QDebug *)
                                                     QDebug::operator<<(pQVar2,"[BT936Control]");
                                            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                                            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1fa);
                                            pQVar2 = (QDebug *)
                                                     QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseATEMode mode ")
                                            ;
                                            QDebug::operator<<(pQVar2,iVar1);
                                            QDebug::~QDebug(aQStack_34);
                                            ATResponseATEMode(this,(uint)(iVar1 != 0));
                                            return;
                                          }
                                          iVar1 = on_command(this,param_1,"VH");
                                          if (iVar1 == 0) {
                                            return;
                                          }
                                          parse(this,param_1,"VH");
                                          sVar3 = strlen(param_1);
                                          iVar1 = str2dec(this,param_1,sVar3);
                                          local_30 = 1;
                                          uStack_2c = 0x203;
                                          local_28 = "bt936ctrl/bt936control.cpp";
                                          local_24 = "void BT936Control::parseResponse(char*)";
                                          local_20 = "default";
                                          QMessageLogger::debug();
                                          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                                          pQVar2 = (QDebug *)
                                                   QDebug::operator<<(pQVar2,"[BT936Control]");
                                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x203);
                                          pQVar2 = (QDebug *)
                                                   QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseSetVolume volume "
                                                  );
                                          QDebug::operator<<(pQVar2,iVar1);
                                          QDebug::~QDebug(aQStack_34);
                                          ATResponseSetVolume(this,iVar1);
                                          return;
                                        }
                                        parse(this,param_1,"RS");
                                        local_30 = 1;
                                        uStack_2c = 0x1f5;
                                        local_28 = "bt936ctrl/bt936control.cpp";
                                        local_24 = "void BT936Control::parseResponse(char*)";
                                        local_20 = "default";
                                        QMessageLogger::debug();
                                        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                                        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                                        pQVar2 = (QDebug *)
                                                 QDebug::operator<<(pQVar2,"[BT936Control]");
                                        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                                        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1f5);
                                        pQVar2 = (QDebug *)
                                                 QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponsePrimaryDevice 2 addr:"
                                                  );
                                        QDebug::operator<<(pQVar2,param_1);
                                        QDebug::~QDebug(aQStack_34);
                                        FUN_000309d4(&local_30,param_1);
                                        ATResponsePrimaryDevice(this,&local_30,2);
                                      }
                                      else {
                                        parse(this,param_1,"RM");
                                        local_30 = 1;
                                        uStack_2c = 0x1f1;
                                        local_28 = "bt936ctrl/bt936control.cpp";
                                        local_24 = "void BT936Control::parseResponse(char*)";
                                        local_20 = "default";
                                        QMessageLogger::debug();
                                        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                                        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                                        pQVar2 = (QDebug *)
                                                 QDebug::operator<<(pQVar2,"[BT936Control]");
                                        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                                        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1f1);
                                        pQVar2 = (QDebug *)
                                                 QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponsePrimaryDevice 1 addr:"
                                                  );
                                        QDebug::operator<<(pQVar2,param_1);
                                        QDebug::~QDebug(aQStack_34);
                                        FUN_000309d4(&local_30,param_1);
                                        ATResponsePrimaryDevice(this,&local_30,1);
                                      }
                                      goto LAB_00032ac4;
                                    }
                                    parse(this,param_1,"MB");
                                    local_30 = 1;
                                    uStack_2c = 0x1e4;
                                    local_28 = "bt936ctrl/bt936control.cpp";
                                    local_24 = "void BT936Control::parseResponse(char*)";
                                    local_20 = "default";
                                    QMessageLogger::debug();
                                    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1e4);
                                    pQVar2 = (QDebug *)
                                             QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseA2dpStreamStatus buf "
                                                  );
                                    QDebug::operator<<(pQVar2,param_1);
                                    QDebug::~QDebug(aQStack_34);
                                    iVar1 = 1;
                                  }
                                  else {
                                    parse(this,param_1,"MA");
                                    local_30 = 1;
                                    uStack_2c = 0x1e0;
                                    local_28 = "bt936ctrl/bt936control.cpp";
                                    local_24 = "void BT936Control::parseResponse(char*)";
                                    local_20 = "default";
                                    QMessageLogger::debug();
                                    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1e0);
                                    pQVar2 = (QDebug *)
                                             QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseA2dpStreamStatus buf "
                                                  );
                                    QDebug::operator<<(pQVar2,param_1);
                                    QDebug::~QDebug(aQStack_34);
                                    iVar1 = 0;
                                  }
                                  ATResponseA2dpStreamStatus(this,iVar1);
                                  return;
                                }
                                parse(this,param_1,"PS");
                                local_30 = 1;
                                uStack_2c = 0x1d7;
                                local_28 = "bt936ctrl/bt936control.cpp";
                                local_24 = "void BT936Control::parseResponse(char*)";
                                local_20 = "default";
                                QMessageLogger::debug();
                                pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                                pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1d7);
                                pQVar2 = (QDebug *)
                                         QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseBatteryStatus buf "
                                                  );
                                QDebug::operator<<(pQVar2,param_1);
                                QDebug::~QDebug(aQStack_34);
                                FUN_000309d4(&local_30,param_1);
                                ATResponseBatteryStatus(this,&local_30);
                                goto LAB_00032ac4;
                              }
                              parse(this,param_1,"CF");
                              local_30 = 1;
                              uStack_2c = 0x1d3;
                              local_28 = "bt936ctrl/bt936control.cpp";
                              local_24 = "void BT936Control::parseResponse(char*)";
                              local_20 = "default";
                              QMessageLogger::debug();
                              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1d3);
                              pQVar2 = (QDebug *)
                                       QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseCallingStatus buf "
                                                  );
                              QDebug::operator<<(pQVar2,param_1);
                              QDebug::~QDebug(aQStack_34);
                              iVar1 = 0;
                            }
                            else {
                              parse(this,param_1,"CE");
                              local_30 = 1;
                              uStack_2c = 0x1cf;
                              local_28 = "bt936ctrl/bt936control.cpp";
                              local_24 = "void BT936Control::parseResponse(char*)";
                              local_20 = "default";
                              QMessageLogger::debug();
                              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1cf);
                              pQVar2 = (QDebug *)
                                       QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseCallingStatus buf "
                                                  );
                              QDebug::operator<<(pQVar2,param_1);
                              QDebug::~QDebug(aQStack_34);
                              iVar1 = 1;
                            }
                            ATResponseCallingStatus(this,iVar1);
                            return;
                          }
                          parse(this,param_1,"P1");
                          local_30 = 1;
                          uStack_2c = 0x1c7;
                          local_28 = "bt936ctrl/bt936control.cpp";
                          local_24 = "void BT936Control::parseResponse(char*)";
                          local_20 = "default";
                          QMessageLogger::debug();
                          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c7);
                          pQVar2 = (QDebug *)
                                   QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseEnableStatus buf "
                                                  );
                          QDebug::operator<<(pQVar2,param_1);
                          QDebug::~QDebug(aQStack_34);
                          iVar1 = 1;
                        }
                        else {
                          parse(this,param_1,"P0");
                          local_30 = 1;
                          uStack_2c = 0x1c3;
                          local_28 = "bt936ctrl/bt936control.cpp";
                          local_24 = "void BT936Control::parseResponse(char*)";
                          local_20 = "default";
                          QMessageLogger::debug();
                          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c3);
                          pQVar2 = (QDebug *)
                                   QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseEnableStatus buf "
                                                  );
                          QDebug::operator<<(pQVar2,param_1);
                          QDebug::~QDebug(aQStack_34);
                          iVar1 = 0;
                        }
                        ATResponseEnableStatus(this,iVar1);
                        return;
                      }
                      parse(this,param_1,"IV");
                      local_30 = 1;
                      uStack_2c = 0x1bf;
                      local_28 = "bt936ctrl/bt936control.cpp";
                      local_24 = "void BT936Control::parseResponse(char*)";
                      local_20 = "default";
                      QMessageLogger::debug();
                      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1bf);
                      pQVar2 = (QDebug *)
                               QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseConnectionStatus buf "
                                                 );
                      QDebug::operator<<(pQVar2,param_1);
                      QDebug::~QDebug(aQStack_34);
                      FUN_000309d4(&local_30,param_1);
                      ATResponseConnectionStatus(this,3,&local_30);
                    }
                    else {
                      parse(this,param_1,"IF");
                      local_30 = 1;
                      uStack_2c = 0x1bb;
                      local_28 = "bt936ctrl/bt936control.cpp";
                      local_24 = "void BT936Control::parseResponse(char*)";
                      local_20 = "default";
                      QMessageLogger::debug();
                      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1bb);
                      pQVar2 = (QDebug *)
                               QDebug::operator<<(pQVar2,
                                                  "----------parseResponse ATResponseConnectionStatus buf "
                                                 );
                      QDebug::operator<<(pQVar2,param_1);
                      QDebug::~QDebug(aQStack_34);
                      FUN_000309d4(&local_30,param_1);
                      ATResponseConnectionStatus(this,2,&local_30);
                    }
                  }
                  else {
                    parse(this,param_1,"IB");
                    local_30 = 1;
                    uStack_2c = 0x1b7;
                    local_28 = "bt936ctrl/bt936control.cpp";
                    local_24 = "void BT936Control::parseResponse(char*)";
                    local_20 = "default";
                    QMessageLogger::debug();
                    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b7);
                    pQVar2 = (QDebug *)
                             QDebug::operator<<(pQVar2,
                                                "----------parseResponse ATResponseConnectionStatus buf "
                                               );
                    QDebug::operator<<(pQVar2,param_1);
                    QDebug::~QDebug(aQStack_34);
                    FUN_000309d4(&local_30,param_1);
                    ATResponseConnectionStatus(this,1,&local_30);
                  }
                }
                else {
                  parse(this,param_1,"IA");
                  local_30 = 1;
                  uStack_2c = 0x1b3;
                  local_28 = "bt936ctrl/bt936control.cpp";
                  local_24 = "void BT936Control::parseResponse(char*)";
                  local_20 = "default";
                  QMessageLogger::debug();
                  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
                  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b3);
                  pQVar2 = (QDebug *)
                           QDebug::operator<<(pQVar2,
                                              "----------parseResponse ATResponseConnectionStatus buf "
                                             );
                  QDebug::operator<<(pQVar2,param_1);
                  QDebug::~QDebug(aQStack_34);
                  FUN_000309d4(&local_30,param_1);
                  ATResponseConnectionStatus(this,0,&local_30);
                }
                goto LAB_00032ac4;
              }
              parse(this,param_1,"MD");
              local_30 = 1;
              uStack_2c = 0x1af;
              local_28 = "bt936ctrl/bt936control.cpp";
              local_24 = "void BT936Control::parseResponse(char*)";
              local_20 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1af);
              pQVar2 = (QDebug *)
                       QDebug::operator<<(pQVar2,
                                          "----------parseResponse ATResponseMusicStatus buf ");
              QDebug::operator<<(pQVar2,param_1);
              QDebug::~QDebug(aQStack_34);
              iVar1 = 2;
            }
            else {
              parse(this,param_1,"MC");
              local_30 = 1;
              uStack_2c = 0x1ab;
              local_28 = "bt936ctrl/bt936control.cpp";
              local_24 = "void BT936Control::parseResponse(char*)";
              local_20 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1ab);
              pQVar2 = (QDebug *)
                       QDebug::operator<<(pQVar2,
                                          "----------parseResponse ATResponseMusicStatus buf ");
              QDebug::operator<<(pQVar2,param_1);
              QDebug::~QDebug(aQStack_34);
              iVar1 = 3;
            }
          }
          else {
            parse(this,param_1,"CTPLAY");
            local_30 = 1;
            uStack_2c = 0x1a7;
            local_28 = "bt936ctrl/bt936control.cpp";
            local_24 = "void BT936Control::parseResponse(char*)";
            local_20 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a7);
            pQVar2 = (QDebug *)
                     QDebug::operator<<(pQVar2,"----------parseResponse ATResponseMusicStatus buf ")
            ;
            QDebug::operator<<(pQVar2,param_1);
            QDebug::~QDebug(aQStack_34);
            iVar1 = 1;
          }
        }
        else {
          parse(this,param_1,"CTPAUSE");
          local_30 = 1;
          uStack_2c = 0x1a3;
          local_28 = "bt936ctrl/bt936control.cpp";
          local_24 = "void BT936Control::parseResponse(char*)";
          local_20 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a3);
          pQVar2 = (QDebug *)
                   QDebug::operator<<(pQVar2,"----------parseResponse ATResponseMusicStatus buf ");
          QDebug::operator<<(pQVar2,param_1);
          QDebug::~QDebug(aQStack_34);
          iVar1 = 0;
        }
        ATResponseMusicStatus(this,iVar1);
        return;
      }
      parse_keep(this,param_1,"SY");
      local_30 = 1;
      uStack_2c = 0x19f;
      local_28 = "bt936ctrl/bt936control.cpp";
      local_24 = "void BT936Control::parseResponse(char*)";
      local_20 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19f);
      pQVar2 = (QDebug *)
               QDebug::operator<<(pQVar2,"----------parseResponse ATResponseDeviceAddrName buf ");
      QDebug::operator<<(pQVar2,param_1);
      QDebug::~QDebug(aQStack_34);
      FUN_000309d4(&local_30,param_1);
      ATResponseDeviceAddrName(this,&local_30);
    }
    else {
      parse(this,param_1,"MG");
      local_30 = 1;
      uStack_2c = 0x19b;
      local_28 = "bt936ctrl/bt936control.cpp";
      local_24 = "void BT936Control::parseResponse(char*)";
      local_20 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19b);
      pQVar2 = (QDebug *)
               QDebug::operator<<(pQVar2,"----------parseResponse ATResponseHFPStatus buf ");
      QDebug::operator<<(pQVar2,param_1);
      QDebug::~QDebug(aQStack_34);
      FUN_000309d4(&local_30,param_1);
      ATResponseHFPStatus(this,&local_30);
    }
    goto LAB_00032ac4;
  }
  parse(this,param_1,"II");
  local_30 = 1;
  uStack_2c = 0x18a;
  local_28 = "bt936ctrl/bt936control.cpp";
  local_24 = "void BT936Control::parseResponse(char*)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Control]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x18a);
  pQVar2 = (QDebug *)
           QDebug::operator<<(pQVar2,"----------parseResponse ATResponseConnDiscoverMode buf ");
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug(aQStack_34);
  sVar3 = strlen(param_1);
  iVar1 = str2dec(this,param_1,sVar3);
  if (iVar1 == 0) {
    ATResponseConnMode(this,0);
    ATResponseDiscoverMode(this,0);
    return;
  }
  if (iVar1 == 1) {
    iVar1 = 0;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        return;
      }
      ATResponseDiscoverMode(this,1);
      iVar1 = 0;
      goto LAB_000319e0;
    }
    iVar1 = 1;
  }
  ATResponseDiscoverMode(this,iVar1);
  iVar1 = 1;
LAB_000319e0:
  ATResponseConnMode(this,iVar1);
  return;
}
