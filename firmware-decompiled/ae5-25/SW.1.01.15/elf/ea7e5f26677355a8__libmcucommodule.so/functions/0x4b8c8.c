// 功能：将前两字节合成产测设置类别，类别 1 置位 +0x1014d4 并把去掉首尾各两字节的内容复制到 +0x1014d5。
// 名称：mcucom_ATE_SYSTEM_COMMON_SET
// 地址：0x4b8c8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_SYSTEM_COMMON_SET(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_ATE_SYSTEM_COMMON_SET
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  byte *pbVar2;
  uchar *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *local_3c;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0xee2;
  local_2c = "mcucommodule.cpp";
  local_28 = "void MCUCOMModule::mcucom_ATE_SYSTEM_COMMON_SET(std::vector<unsigned char>)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xee2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_ATE_SYSTEM_COMMON_SET:");
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*pbVar2);
  QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
  QDebug::~QDebug(aQStack_38);
  puVar3 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  iVar4 = combinByteToUint16(this,*puVar3,*(uchar *)(*(int *)param_2 + 1));
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      this[0x1014d4] = (MCUCOMModule)0x1;
      local_3c = &QArrayData::shared_null;
      QString::append((char *)&local_3c);
      for (uVar6 = 2; uVar6 < (*(int *)(param_2 + 4) - *(int *)param_2) - 2U; uVar6 = uVar6 + 1) {
        QString::number((int)&local_34,(uint)*(byte *)(*(int *)param_2 + uVar6));
        pcVar5 = (char *)QString::append((QString *)&local_3c);
        QString::append(pcVar5);
        QString::~QString((QString *)&local_34);
      }
      QString::append((char *)&local_3c);
      local_34 = 1;
      uStack_30 = 0xef2;
      local_2c = "mcucommodule.cpp";
      local_28 = "void MCUCOMModule::mcucom_ATE_SYSTEM_COMMON_SET(std::vector<unsigned char>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xef2);
      QDebug::operator<<(pQVar1,(QString *)&local_3c);
      QDebug::~QDebug(aQStack_38);
      memcpy(this + 0x1014d5,(void *)(*(int *)param_2 + 2),
             (*(int *)(param_2 + 4) - *(int *)param_2) - 4);
      QString::~QString((QString *)&local_3c);
    }
    else {
      local_34 = 1;
      uStack_30 = 0xef8;
      local_2c = "mcucommodule.cpp";
      local_28 = "void MCUCOMModule::mcucom_ATE_SYSTEM_COMMON_SET(std::vector<unsigned char>)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"not support this cmd ");
      QDebug::operator<<(pQVar1,(ushort)iVar4);
      QDebug::~QDebug(aQStack_38);
    }
  }
  return;
}
