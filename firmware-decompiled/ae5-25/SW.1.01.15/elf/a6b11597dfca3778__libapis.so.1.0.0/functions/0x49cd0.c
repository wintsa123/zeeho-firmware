// 功能：socket_l：处理 client。
// 名称：handle_client
// 地址：0x49cd0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::handle_client(void*) */

undefined4 apis::socket_l::handle_client(void *param_1)

{
  QDebug *pQVar1;
  pthread_t param1;
  size_t __n;
  int __fd;
  uint param3;
  size_t __n_00;
  int iVar2;
  int *__ptr;
  QDebug aQStack_58 [4];
  undefined4 local_54;
  undefined4 uStack_50;
  char acStack_4c [16];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  __ptr = *(int **)((int)param_1 + 0x30);
  __fd = *__ptr;
  param3 = (*(ushort *)((int)__ptr + 6) & 0xff) << 8 | (uint)(*(ushort *)((int)__ptr + 6) >> 8);
  inet_ntop(2,__ptr + 2,acStack_4c,0x10);
  local_3c = 1;
  uStack_38 = 0xc2;
  local_34 = "socket/socketclient.cpp";
  local_30 = "void* apis::socket_l::handle_client(void*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Threadid");
  param1 = pthread_self();
  QTextStream::operator<<(*(QTextStream **)pQVar1,param1);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Client connected");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,acStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"client port");
  QDebug::operator<<(pQVar1,param3);
  __n_00 = 0;
  QDebug::~QDebug((QDebug *)&local_54);
  *(undefined4 *)((int)param_1 + 0x38) = 0;
  *(undefined1 *)((int)param_1 + 0x34) = 1;
  std::__cxx11::string::operator=((string *)((int)param_1 + 0x14),acStack_4c);
  local_54 = 5;
  uStack_50 = 0;
  setsockopt(__fd,1,0x14,(QDebug *)&local_54,8);
LAB_00049da4:
  iVar2 = 0;
  do {
    if (*(char *)((int)param_1 + 0x34) == '\0') {
LAB_00049e26:
      (**(code **)(**(int **)((int)param_1 + 8) + 4))();
      *(undefined1 *)((int)param_1 + 0x34) = 0;
      *(undefined4 *)((int)param_1 + 0x38) = 2;
      printf("Thread %lu: Client disconnected %s:%d\n",param1,acStack_4c,param3);
      local_3c = 1;
      uStack_38 = 0x11d;
      local_34 = "socket/socketclient.cpp";
      local_30 = "void* apis::socket_l::handle_client(void*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x11d);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Threadid");
      QTextStream::operator<<(*(QTextStream **)pQVar1,param1);
      pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Client disconnected");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,acStack_4c);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"client port");
      QDebug::operator<<(pQVar1,param3);
      QDebug::~QDebug(aQStack_58);
      close(__fd);
      free(__ptr);
      return 0;
    }
    __n = recv(__fd,rectBuff,0x4000a,0);
    if (__n == 0) {
      local_3c = 1;
      uStack_38 = 0xd7;
      local_34 = "socket/socketclient.cpp";
      local_30 = "void* apis::socket_l::handle_client(void*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xd7);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"disConnection  -----------");
      QDebug::operator<<(pQVar1,*(char **)((int)param_1 + 0x14));
      QDebug::~QDebug(aQStack_58);
      goto LAB_00049e26;
    }
    if (-1 < (int)__n) {
      memcpy(recvData + __n_00,rectBuff,__n);
      __n_00 = __n_00 + __n;
      if (iVar2 != 0) goto LAB_00049e9e;
      while( true ) {
        if ((int)__n_00 < 10) goto LAB_00049da4;
        iVar2 = (recvData._6_4_ << 0x18 | ((uint)recvData._6_4_ >> 8 & 0xff) << 0x10 |
                 ((uint)recvData._6_4_ >> 0x10 & 0xff) << 8 | (uint)recvData._6_4_ >> 0x18) + 10;
LAB_00049e9e:
        if ((int)__n_00 < iVar2) break;
        (**(code **)**(undefined4 **)((int)param_1 + 8))
                  (*(undefined4 **)((int)param_1 + 8),*__ptr,recvData,iVar2);
        if ((int)__n_00 <= iVar2) {
          __n_00 = 0;
LAB_00049ee0:
          usleep(10000);
          goto LAB_00049da4;
        }
        __n_00 = __n_00 - iVar2;
        memcpy(recvData,recvData + iVar2,__n_00);
        if ((int)__n_00 <
            (int)((recvData._6_4_ << 0x18 | ((uint)recvData._6_4_ >> 8 & 0xff) << 0x10 |
                   ((uint)recvData._6_4_ >> 0x10 & 0xff) << 8 | (uint)recvData._6_4_ >> 0x18) + 10))
        goto LAB_00049ee0;
        usleep(10000);
      }
    }
  } while( true );
}
