// 功能：功能未能确认；可见对 memcpy、FBL_Service_PossitiveResp 的调用。
// 名称：FBL_TransferExit_37
// 地址：0x59ff0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::FBL_TransferExit_37(unsigned char*, unsigned short) */

undefined4 __thiscall
MCUCOMModule::FBL_TransferExit_37(MCUCOMModule *this,uchar *param_1,ushort param_2)

{
  uchar uVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  undefined1 auStack_100 [100];
  undefined4 local_9c;
  QDebug aQStack_98 [4];
  undefined4 local_94;
  undefined4 local_90;
  char *local_8c;
  char *local_88;
  char *local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [92];

  uVar1 = *param_1;
  local_9c = CONCAT22(CONCAT11(local_9c._3_1_,uVar1),0x7f03);
  memset(&local_80,0,0x66);
  local_80._0_2_ = CONCAT11(uVar1 + '@',1);
  if (param_2 == 1) {
    memcpy(auStack_100,auStack_74,0x5a);
    FBL_Service_PossitiveResp(this,local_80,uStack_7c,uStack_78);
    uVar3 = 0;
  }
  else {
    FBL_Service_NegtiveResp(this,local_9c);
    local_90 = 0x19dd;
    local_94 = 1;
    local_8c = "mcucommodule.cpp";
    local_88 = "int MCUCOMModule::FBL_TransferExit_37(uint8_t*, uint16_t)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_98,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19dd);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"FBL_TransferExit_37 len error");
    QDebug::operator<<(pQVar2,param_2);
    QDebug::~QDebug(aQStack_98);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
