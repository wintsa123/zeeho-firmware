// 功能：socket_l：初始化 Client。
// 名称：initClient
// 地址：0x4980c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::initClient(apis::socket_l::SocketClient*) */

void apis::socket_l::initClient(SocketClient *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  size_t sVar4;
  QDebug *pQVar5;
  undefined1 *puVar7;
  undefined1 *puVar6;
  size_t sVar8;
  undefined1 auStack_80078 [4];
  char *pcStack_80074;
  char *pcStack_80070;
  QDebug *pQStack_8006c;
  QDebug aQStack_80068 [4];
  sockaddr sStack_80064;
  undefined4 uStack_80054;
  undefined4 uStack_80050;
  char *pcStack_8004c;
  char *pcStack_80048;
  char *pcStack_80044;
  QDebug aQStack_80040 [262156];
  undefined4 uStack_40034;
  undefined2 uStack_40030;
  ushort uStack_4002e;
  ushort uStack_4002c;
  undefined2 uStack_4002a;
  char *pcStack_40028;
  char *pcStack_40024;

  *(undefined4 *)(param_1 + 0x38) = 1;
  iVar1 = socket(2,1,0);
  pQStack_8006c = aQStack_80040;
  *(int *)(param_1 + 0x2c) = iVar1;
  if (iVar1 < 0) {
    uStack_40034 = 1;
    uStack_40030 = 0x45;
    uStack_4002e = 0;
    uStack_4002c = 0x1486;
    uStack_4002a = 6;
    pcStack_40028 = "void apis::socket_l::initClient(apis::socket_l::SocketClient*)";
    pcStack_40024 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQStack_8006c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x45);
    QDebug::operator<<(pQVar2,"socket create error -----------");
    QDebug::~QDebug(pQStack_8006c);
  }
  else {
    sStack_80064.sa_family = 2;
    uStack_40034 = 1;
    sStack_80064.sa_data._0_2_ =
         (ushort)((*(uint *)(param_1 + 0x10) & 0xff) << 8) |
         (ushort)(*(uint *)(param_1 + 0x10) >> 8) & 0xff;
    uStack_40030 = 0x4d;
    uStack_4002e = 0;
    uStack_4002c = 0x1486;
    uStack_4002a = 6;
    sStack_80064.sa_data[2] = '\0';
    sStack_80064.sa_data[3] = '\0';
    sStack_80064.sa_data[4] = '\0';
    sStack_80064.sa_data[5] = '\0';
    pcStack_40028 = "void apis::socket_l::initClient(apis::socket_l::SocketClient*)";
    sStack_80064.sa_data[6] = '\0';
    sStack_80064.sa_data[7] = '\0';
    sStack_80064.sa_data[8] = '\0';
    sStack_80064.sa_data[9] = '\0';
    sStack_80064.sa_data[10] = '\0';
    sStack_80064.sa_data[0xb] = '\0';
    sStack_80064.sa_data[0xc] = '\0';
    sStack_80064.sa_data[0xd] = '\0';
    pcStack_40024 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQStack_8006c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x4d);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," Address IP -----------");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0x14));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"    port:");
    QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x10));
    QDebug::~QDebug(pQStack_8006c);
    iVar1 = inet_pton(2,*(char **)(param_1 + 0x14),sStack_80064.sa_data + 2);
    if (0 < iVar1) {
      iVar1 = set_nonblocking(*(int *)(param_1 + 0x2c));
      if (iVar1 < 0) {
        close(*(int *)(param_1 + 0x2c));
        return;
      }
      iVar1 = 0;
      pcStack_80070 = "void apis::socket_l::initClient(apis::socket_l::SocketClient*)";
      pcStack_80074 = "default";
      while (iVar3 = connect(*(int *)(param_1 + 0x2c),&sStack_80064,0x10), iVar3 < 0) {
        uStack_40034 = 1;
        uStack_40030 = 0x5f;
        uStack_4002e = 0;
        uStack_4002c = 0x1486;
        uStack_4002a = 6;
        pcStack_40028 = pcStack_80070;
        pcStack_40024 = pcStack_80074;
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(pQStack_8006c,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5f);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Connection Failed -----------");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0x14));
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x10));
        QDebug::operator<<(pQVar2,iVar1);
        iVar1 = iVar1 + 1;
        QDebug::~QDebug(pQStack_8006c);
        if (iVar1 == 0xb) goto LAB_000499a8;
        sleep(1);
      }
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      param_1[0x34] = (SocketClient)0x1;
      uStack_40034 = 0;
      memset(&uStack_40030,0,0x40006);
      pcStack_80070 = "socket/socketclient.cpp";
      pcStack_80074 = "void apis::socket_l::initClient(apis::socket_l::SocketClient*)";
      sVar8 = 0;
LAB_00049b6e:
      do {
        if (param_1[0x34] == (SocketClient)0x0) goto LAB_000499a8;
        sVar4 = recv(*(int *)(param_1 + 0x2c),pQStack_8006c,0x4000a,0);
        if (sVar4 == 0) {
          uStack_80054 = 1;
          uStack_80050 = 0x7c;
          pQVar2 = aQStack_80068;
          pcStack_8004c = "socket/socketclient.cpp";
          pcStack_80048 = "void apis::socket_l::initClient(apis::socket_l::SocketClient*)";
          pcStack_80044 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar2,"[QT]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Error]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[SocketClient]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"line:");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x7c);
          QDebug::operator<<(pQVar5,"disConnection  -----------");
          goto LAB_000499a4;
        }
        if (-1 < (int)sVar4) {
          uStack_80054 = 1;
          uStack_80050 = 0x81;
          pcStack_8004c = pcStack_80070;
          pcStack_80048 = pcStack_80074;
          pcStack_80044 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_80068,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x81);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"rect data length  -----------");
          QDebug::operator<<(pQVar2,sVar4);
          QDebug::~QDebug(aQStack_80068);
          memcpy(aQStack_80040 + (int)&DAT_0004000c + iVar1,pQStack_8006c,sVar4);
          iVar1 = iVar1 + sVar4;
          sVar4 = sVar8;
          if (sVar8 == 0) {
            if (iVar1 < 10) goto LAB_00049b6e;
            sVar4 = (CONCAT22(uStack_4002c,uStack_4002e) << 0x18 | (uint)(uStack_4002e >> 8) << 0x10
                     | (uStack_4002c & 0xff) << 8 | (uint)(uStack_4002c >> 8)) + 10;
          }
          sVar8 = sVar4;
          if (((int)sVar4 <= iVar1) && (9 < (int)sVar4)) {
            iVar1 = -(sVar4 + 7 & 0xfffffff8);
            auStack_80078[iVar1] = 0;
            puVar7 = auStack_80078 + iVar1 + 1;
            do {
              puVar6 = puVar7 + 1;
              *puVar7 = 0;
              puVar7 = puVar6;
            } while (auStack_80078 + sVar4 + iVar1 != puVar6);
            memcpy(auStack_80078 + iVar1,&uStack_40034,sVar4);
            sVar8 = 0;
            (**(code **)**(undefined4 **)(param_1 + 8))
                      (*(undefined4 **)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c),
                       auStack_80078 + iVar1,sVar4);
            iVar1 = 0;
          }
        }
      } while( true );
    }
    uStack_40034 = 1;
    uStack_40030 = 0x50;
    uStack_4002e = 0;
    uStack_4002c = 0x1486;
    uStack_4002a = 6;
    pcStack_40028 = "void apis::socket_l::initClient(apis::socket_l::SocketClient*)";
    pcStack_40024 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(pQStack_8006c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x50);
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,"Invalid address/ Address not supported -----------");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0x14));
    QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x10));
    pQVar2 = pQStack_8006c;
LAB_000499a4:
    QDebug::~QDebug(pQVar2);
LAB_000499a8:
    close(*(int *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x38) = 2;
  return;
}
