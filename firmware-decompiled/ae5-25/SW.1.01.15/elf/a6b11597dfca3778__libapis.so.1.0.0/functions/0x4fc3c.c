// 功能：校验升级文件：取 SPPlatformControl 单例，以参数 0x25 和路径 /media/flash/userdata/GEMINI_PACK.BIN 调用虚表 +0x44 做校验和验证；返回 0 表示成功，-9 表示未找到校验和，其余失败，失败统一返回 -1。
// 名称：verifyUpdateFile
// 地址：0x4fc3c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* Upgrade::verifyUpdateFile() */

undefined4 Upgrade::verifyUpdateFile(void)

{
  int *piVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  piVar1 = (int *)spplfctrl::SPPlatformControl::GetInstance();
  if (piVar1 == (int *)0x0) {
    local_24 = 1;
    local_20 = 0x31;
    local_1c = "upgrade/upgrade.cpp";
    local_18 = "static int Upgrade::verifyUpdateFile()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Upgrade]");
    QDebug::operator<<(pQVar3,"get SPPlatformControl null....");
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,0x25,"/media/flash/userdata/GEMINI_PACK.BIN");
    local_24 = 1;
    local_20 = 0x23;
    local_1c = "upgrade/upgrade.cpp";
    local_18 = "static int Upgrade::verifyUpdateFile()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Upgrade]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"VerifyChecksum is %d \n");
    QDebug::operator<<(pQVar3,iVar2);
    QDebug::~QDebug(aQStack_28);
    local_24 = 1;
    if (iVar2 == -9) {
      local_20 = 0x25;
      local_1c = "upgrade/upgrade.cpp";
      local_18 = "static int Upgrade::verifyUpdateFile()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Upgrade]");
      QDebug::operator<<(pQVar3,"No checksum found");
    }
    else {
      if (iVar2 == 0) {
        local_20 = 0x2b;
        local_1c = "upgrade/upgrade.cpp";
        local_18 = "static int Upgrade::verifyUpdateFile()";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Upgrade]");
        QDebug::operator<<(pQVar3,"verifyChecksum SUCCESS");
        QDebug::~QDebug(aQStack_28);
        return 0;
      }
      local_20 = 0x28;
      local_1c = "upgrade/upgrade.cpp";
      local_18 = "static int Upgrade::verifyUpdateFile()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Upgrade]");
      QDebug::operator<<(pQVar3,"verifyChecksum failed");
    }
  }
  QDebug::~QDebug(aQStack_28);
  return 0xffffffff;
}
