// 功能：执行系统升级：先通过 SPPlatformControl 虚表 +0x84 写入 Vendor_Data_Write_String，检查存在 GEMINI_PACK.BIN 后构造 20 字节 CFCP 升级消息（帧头 FE 5A AA A5 及 0x40101/1 字段并计算校验和），设置 persist.sys.upgrade 与 persist.sys.TBOX_newVersion 属性、休眠 3 秒，再打开 /dev/cfmoto_cfcp 以 ioctl 0x4544 发送升级命令并最多重试 3 次。
// 名称：upgradeSystem
// 地址：0x4fe40
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* Upgrade::upgradeSystem() */

void Upgrade::upgradeSystem(void)

{
  undefined1 uVar1;
  QDebug *pQVar2;
  SPPlatformControl *pSVar3;
  int iVar4;
  int __fd;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uStack_100044;
  QDebug aQStack_100040 [4];
  undefined4 uStack_10003c;
  undefined4 uStack_100038;
  char *pcStack_100034;
  char *pcStack_100030;
  char *pcStack_10002c;
  byte abStack_100028 [4];
  uchar auStack_100024 [4];
  char *pcStack_100020;
  char *pcStack_10001c;
  char *pcStack_100018;

  abStack_100028[0] = 1;
  abStack_100028[1] = 0;
  abStack_100028[2] = 0;
  abStack_100028[3] = 0;
  auStack_100024[0] = ':';
  auStack_100024[1] = '\0';
  auStack_100024[2] = '\0';
  auStack_100024[3] = '\0';
  pcStack_100020 = "upgrade/upgrade.cpp";
  pcStack_10001c = "static void Upgrade::upgradeSystem()";
  pcStack_100018 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_10003c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Upgrade]");
  QDebug::operator<<(pQVar2,"start upgrade system.......");
  QDebug::~QDebug((QDebug *)&uStack_10003c);
  pSVar3 = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
  uStack_100044 = 0x6e65e0;
  iVar4 = (**(code **)(*(int *)pSVar3 + 0x84))(pSVar3,&uStack_100044,0,3);
  abStack_100028[0] = 1;
  abStack_100028[1] = 0;
  abStack_100028[2] = 0;
  abStack_100028[3] = 0;
  auStack_100024[0] = '@';
  auStack_100024[1] = '\0';
  auStack_100024[2] = '\0';
  auStack_100024[3] = '\0';
  pcStack_100020 = "upgrade/upgrade.cpp";
  pcStack_10001c = "static void Upgrade::upgradeSystem()";
  pcStack_100018 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_10003c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Upgrade]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Vendor_Data_Write_String is ");
  QDebug::operator<<(pQVar2,iVar4);
  QDebug::~QDebug((QDebug *)&uStack_10003c);
  spplfctrl::SPPlatformControl::ReleaseInstance(pSVar3);
  iVar4 = access("/media/flash/userdata/GEMINI_PACK.BIN",4);
  if (iVar4 == 0) {
    memset(abStack_100028,0,0x100000);
    abStack_100028[0] = 0xfe;
    abStack_100028[1] = 0x5a;
    abStack_100028[2] = 0xaa;
    abStack_100028[3] = 0xa5;
    builtin_memcpy(auStack_100024,"\x10\x02r\x02",4);
    pcStack_100020 = (char *)0x40101;
    pcStack_10001c = (char *)0x1;
    uVar1 = CFCP_Frame_Checksum(auStack_100024,0xc);
    uStack_10003c = 1;
    uStack_100038 = 0x6f;
    pcStack_100034 = "upgrade/upgrade.cpp";
    pcStack_100030 = "static void Upgrade::upgradeSystem()";
    pcStack_10002c = "default";
    pcStack_100018 = (char *)CONCAT31(0x5a55a5,uVar1);
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_100040,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Upgrade]");
    QDebug::operator<<(pQVar2,"cfcp MSG: ");
    QDebug::~QDebug(aQStack_100040);
    iVar4 = 0;
    pbVar8 = abStack_100028;
    do {
      uStack_10003c = 1;
      uStack_100038 = 0x71;
      pcStack_100034 = "upgrade/upgrade.cpp";
      pcStack_100030 = "static void Upgrade::upgradeSystem()";
      pcStack_10002c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_100040,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Upgrade]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"0x  ");
      QDebug::operator<<(pQVar2,(uint)*pbVar8);
      iVar4 = iVar4 + 1;
      QDebug::~QDebug(aQStack_100040);
      pbVar8 = pbVar8 + 1;
    } while (iVar4 != 0x14);
    uStack_10003c = 1;
    uStack_100038 = 0x74;
    pcStack_100034 = "upgrade/upgrade.cpp";
    pcStack_100030 = "static void Upgrade::upgradeSystem()";
    pcStack_10002c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_100040,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Upgrade]");
    QDebug::operator<<(pQVar2,"set upgraded prop.\n");
    QDebug::~QDebug(aQStack_100040);
    iVar4 = 3;
    property_set("persist.sys.upgrade",&DAT_0005d0a8);
    property_set("persist.sys.TBOX_newVersion","0");
    sleep(3);
    do {
      __fd = open64("/dev/cfmoto_cfcp",2);
      if (__fd < 0) {
        uStack_10003c = 1;
        uStack_100038 = 0x7b;
        pcStack_100034 = "upgrade/upgrade.cpp";
        pcStack_100030 = "static void Upgrade::upgradeSystem()";
        pcStack_10002c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_100040,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Upgrade]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Can\'t open");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"/dev/cfmoto_cfcp");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"  fd ");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,__fd);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,", reason: ");
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        QDebug::operator<<(pQVar2,pcVar6);
        QDebug::~QDebug(aQStack_100040);
      }
      iVar7 = ioctl(__fd,0x4544,abStack_100028);
      close(__fd);
      if (iVar7 == 0) {
        return;
      }
      uStack_10003c = 1;
      uStack_100038 = 0x80;
      pcStack_100034 = "upgrade/upgrade.cpp";
      pcStack_100030 = "static void Upgrade::upgradeSystem()";
      pcStack_10002c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_100040,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Upgrade]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"FAILED: ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"upgradeSystem");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ioctl failed(");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar7);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"), reason ");
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      QDebug::operator<<(pQVar2,pcVar6);
      QDebug::~QDebug(aQStack_100040);
      sleep(1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    abStack_100028[0] = 1;
    abStack_100028[1] = 0;
    abStack_100028[2] = 0;
    abStack_100028[3] = 0;
    auStack_100024[0] = 0x89;
    auStack_100024[1] = '\0';
    auStack_100024[2] = '\0';
    auStack_100024[3] = '\0';
    pcStack_100020 = "upgrade/upgrade.cpp";
    pcStack_10001c = "static void Upgrade::upgradeSystem()";
    pcStack_100018 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_10003c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Upgrade]");
    QDebug::operator<<(pQVar2,"no system upgrade file,error!");
    QDebug::~QDebug((QDebug *)&uStack_10003c);
  }
  return;
}
