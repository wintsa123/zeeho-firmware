// 功能：socket_l：初始化 PhoneService。
// 名称：initPhoneService
// 地址：0x49fe8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::initPhoneService(apis::socket_l::SocketClient*) */

void apis::socket_l::initPhoneService(SocketClient *param_1)

{
  int __fd;
  QDebug *pQVar1;
  int iVar2;
  int *__ptr;
  int iVar3;
  char *pcVar4;
  uint in_fpscr;
  double dVar5;
  socklen_t local_98;
  pthread_t local_94 [3];
  undefined4 local_88;
  socklen_t local_84;
  undefined4 local_80;
  undefined4 local_7c;
  QDebug aQStack_78 [4];
  sockaddr local_74;
  sockaddr local_64;
  QDebug aQStack_54 [16];
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  __fd = socket(2,1,0);
  if (__fd < 0) {
    local_40 = 0x12d;
    local_44 = 1;
    local_3c = "socket/socketclient.cpp";
    local_38 = "void apis::socket_l::initPhoneService(apis::socket_l::SocketClient*)";
    local_34 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12d);
    QDebug::operator<<(pQVar1,"socket() error");
    QDebug::~QDebug(aQStack_54);
  }
  else {
    local_94[1] = 1;
    setsockopt(__fd,1,2,local_94 + 1,4);
    local_84 = 4;
    getsockopt(__fd,1,8,local_94 + 2,&local_84);
    dVar5 = (double)VectorSignedToFloat(local_94[2],(byte)(in_fpscr >> 0x16) & 3);
    printf(&DAT_00061799,local_94[2],SUB84(dVar5 * 0.0009765625,0),
           (int)((ulonglong)(dVar5 * 0.0009765625) >> 0x20));
    getsockopt(__fd,1,7,&local_88,&local_84);
    dVar5 = (double)VectorSignedToFloat(local_88,(byte)(in_fpscr >> 0x16) & 3);
    printf(&DAT_000617c7,local_88,SUB84(dVar5 * 0.0009765625,0),
           (int)((ulonglong)(dVar5 * 0.0009765625) >> 0x20));
    getsockopt(__fd,1,0x21,&local_80,&local_84);
    getsockopt(__fd,1,0x20,&local_7c,&local_84);
    printf(&DAT_000617f5,local_80);
    printf(&DAT_0006181c,local_7c);
    local_74.sa_family = 2;
    local_74.sa_data[2] = '\0';
    local_74.sa_data[3] = '\0';
    local_74.sa_data[4] = '\0';
    local_74.sa_data[5] = '\0';
    local_74.sa_data._0_2_ =
         (ushort)((*(uint *)(param_1 + 0x10) & 0xff) << 8) |
         (ushort)(*(uint *)(param_1 + 0x10) >> 8) & 0xff;
    local_74.sa_data[6] = '\0';
    local_74.sa_data[7] = '\0';
    local_74.sa_data[8] = '\0';
    local_74.sa_data[9] = '\0';
    local_74.sa_data[10] = '\0';
    local_74.sa_data[0xb] = '\0';
    local_74.sa_data[0xc] = '\0';
    local_74.sa_data[0xd] = '\0';
    iVar2 = bind(__fd,&local_74,0x10);
    if (iVar2 < 0) {
      local_40 = 0x158;
      local_44 = 1;
      local_3c = "socket/socketclient.cpp";
      local_38 = "void apis::socket_l::initPhoneService(apis::socket_l::SocketClient*)";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x158);
      QDebug::operator<<(pQVar1,"bind() error");
    }
    else {
      iVar2 = listen(__fd,10);
      local_44 = 1;
      if (-1 < iVar2) {
        local_40 = 0x164;
        local_3c = "socket/socketclient.cpp";
        local_38 = "void apis::socket_l::initPhoneService(apis::socket_l::SocketClient*)";
        local_34 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Multi-threaded TCP Server started on port ");
        QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x10));
        QDebug::~QDebug(aQStack_54);
        do {
          while( true ) {
            while( true ) {
              local_98 = 0x10;
              iVar2 = accept(__fd,&local_64,&local_98);
              if (-1 < iVar2) break;
              local_44 = 1;
              local_40 = 0x16a;
              local_3c = "socket/socketclient.cpp";
              local_38 = "void apis::socket_l::initPhoneService(apis::socket_l::SocketClient*)";
              local_34 = "default";
              QMessageLogger::debug();
              pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x16a);
              QDebug::operator<<(pQVar1,"accept() error");
              QDebug::~QDebug(aQStack_54);
            }
            __ptr = malloc(0x14);
            if (__ptr != (int *)0x0) break;
            local_44 = 1;
            local_40 = 0x171;
            local_3c = "socket/socketclient.cpp";
            local_38 = "void apis::socket_l::initPhoneService(apis::socket_l::SocketClient*)";
            local_34 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x171);
            QDebug::operator<<(pQVar1,"malloc() error");
            QDebug::~QDebug(aQStack_54);
LAB_0004a34a:
            close(iVar2);
          }
          *__ptr = iVar2;
          __ptr[1] = local_64._0_4_;
          __ptr[2] = local_64.sa_data._2_4_;
          __ptr[3] = local_64.sa_data._6_4_;
          __ptr[4] = local_64.sa_data._10_4_;
          if ((param_1[0x34] != (SocketClient)0x0) || (*(int *)(param_1 + 0x38) == 0)) {
            local_44 = 1;
            local_40 = 0x17b;
            local_3c = "socket/socketclient.cpp";
            local_38 = "void apis::socket_l::initPhoneService(apis::socket_l::SocketClient*)";
            local_34 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mSocketRun running");
            if (param_1[0x34] == (SocketClient)0x0) {
              pcVar4 = "false";
            }
            else {
              pcVar4 = "true";
            }
            QTextStream::operator<<(*(QTextStream **)pQVar1,pcVar4);
            pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mCState");
            QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x38));
            QDebug::~QDebug(aQStack_54);
            inet_ntop(2,local_64.sa_data + 2,(char *)aQStack_54,0x10);
            local_44 = 1;
            local_40 = 0x17e;
            local_3c = "socket/socketclient.cpp";
            local_38 = "void apis::socket_l::initPhoneService(apis::socket_l::SocketClient*)";
            local_34 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_78,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x17e);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"reject new connect:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)aQStack_54);
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"already exist connected client:");
            QDebug::operator<<(pQVar1,*(char **)(param_1 + 0x14));
            QDebug::~QDebug(aQStack_78);
            send(iVar2,&DAT_000618f7,0x53,0);
            goto LAB_0004a34a;
          }
          *(int **)(param_1 + 0x30) = __ptr;
          iVar3 = pthread_create(local_94,(pthread_attr_t *)0x0,handle_client,param_1);
          if (iVar3 != 0) {
            local_44 = 1;
            local_40 = 0x187;
            local_3c = "socket/socketclient.cpp";
            local_38 = "void apis::socket_l::initPhoneService(apis::socket_l::SocketClient*)";
            local_34 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x187);
            QDebug::operator<<(pQVar1,"pthread_create() error");
            QDebug::~QDebug(aQStack_54);
            free(__ptr);
            goto LAB_0004a34a;
          }
          pthread_detach(local_94[0]);
          param_1[0x34] = (SocketClient)0x1;
        } while( true );
      }
      local_40 = 0x15f;
      local_3c = "socket/socketclient.cpp";
      local_38 = "void apis::socket_l::initPhoneService(apis::socket_l::SocketClient*)";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x15f);
      QDebug::operator<<(pQVar1,"listen() error");
    }
    QDebug::~QDebug(aQStack_54);
    close(__fd);
  }
  return;
}
