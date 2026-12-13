// 功能：功能未能确认；可见对 FBL_Service_NegtiveResp、QMessageLogger::debug 的调用。
// 名称：FBL_TransferData_36
// 地址：0x59db8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::FBL_TransferData_36(unsigned char*, unsigned short) */

undefined4 __thiscall
MCUCOMModule::FBL_TransferData_36(MCUCOMModule *this,uchar *param_1,ushort param_2)

{
  uchar uVar1;
  QDebug *pQVar2;
  FILE *__stream;
  size_t __n;
  uint uVar3;
  undefined1 auStack_118 [100];
  uchar *local_b4;
  undefined4 local_b0;
  QDebug aQStack_ac [4];
  char *local_a8;
  undefined4 local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined1 auStack_84 [96];

  uVar1 = *param_1;
  local_b0 = CONCAT22(CONCAT11(local_b0._3_1_,uVar1),0x7f03);
  memset(&local_90,0,0x66);
  local_90._0_2_ = CONCAT11(uVar1 + '@',(undefined1)local_90);
  if (param_2 < 8) {
    FBL_Service_NegtiveResp(this,local_b0);
    local_a4 = 0x19b3;
    local_a8 = (char *)0x1;
    local_a0 = "mcucommodule.cpp";
    local_9c = "int MCUCOMModule::FBL_TransferData_36(uint8_t*, uint16_t)";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_ac,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19b3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"FBL_TransferData_36 len error");
    QDebug::operator<<(pQVar2,param_2);
  }
  else {
    local_a4 = 0x19b9;
    uVar3 = *(uint *)(param_1 + 1);
    local_a0 = "mcucommodule.cpp";
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    local_a8 = (char *)0x1;
    local_9c = "int MCUCOMModule::FBL_TransferData_36(uint8_t*, uint16_t)";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_ac,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"packNo");
    QDebug::operator<<(pQVar2,uVar3);
    QDebug::~QDebug(aQStack_ac);
    local_b4 = param_1 + 5;
    QString::toStdString_abi_cxx11_();
    __stream = fopen64(local_a8,"ab");
    std::__cxx11::string::_M_dispose();
    if (__stream != (FILE *)0x0) {
      __n = param_2 - 5;
      fseek(__stream,*(int *)(this + 0x14a8) * (uVar3 - 1),0);
      fwrite(param_1 + 5,1,__n,__stream);
      fclose(__stream);
      *(size_t *)(this + 0x14a8) = __n;
      local_90 = CONCAT13(param_1[2],CONCAT12(param_1[1],(undefined2)local_90));
      local_8c = CONCAT22(local_8c._2_2_,*(undefined2 *)(param_1 + 3));
      local_90 = CONCAT31(local_90._1_3_,5);
      memcpy(auStack_118,auStack_84,0x5a);
      FBL_Service_PossitiveResp(this,local_90,local_8c,uStack_88);
      return 0;
    }
    local_a8 = (char *)0x1;
    local_a4 = 0x19c2;
    local_a0 = "mcucommodule.cpp";
    local_9c = "int MCUCOMModule::FBL_TransferData_36(uint8_t*, uint16_t)";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_ac,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    QDebug::operator<<(pQVar2,"open file failed\n");
  }
  QDebug::~QDebug(aQStack_ac);
  return 0xffffffff;
}
