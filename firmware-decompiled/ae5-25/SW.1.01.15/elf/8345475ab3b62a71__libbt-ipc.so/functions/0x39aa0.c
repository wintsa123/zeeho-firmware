// 功能：创建或连接本地 UNIX 域流式套接字：mode=1 创建服务端（fchmod 0666、O_NONBLOCK、unlink/bind/listen 5），mode=0 创建非阻塞客户端并 connect。
// 名称：bt_create_socket
// 地址：0x39aa0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int bt_create_socket(char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  sockaddr local_88 [7];

  if (param_2 == 1) {
    iVar3 = socket(1,1,0);
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      iVar3 = -1;
      pcVar5 = strerror(*piVar4);
      bw_debug(0,"%s,%d,%s","bt_create_socket_server",0x27,pcVar5);
    }
    else {
      iVar1 = fchmod(iVar3,0x1b6);
      if (iVar1 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        bw_debug(0,"%s,%d,%s","bt_create_socket_server",0x2d,pcVar5);
      }
      uVar2 = fcntl(iVar3,3);
      if ((int)uVar2 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        bw_debug(0,"%s,%d,%s,%s","bt_create_socket_server",0x50,pcVar5,param_1);
        close(iVar3);
        iVar3 = -1;
      }
      else {
        fcntl(iVar3,4,uVar2 | 0x800);
        memset(local_88,0,0x6e);
        local_88[0].sa_family = 1;
        pcVar5 = strcpy(local_88[0].sa_data,param_1);
        unlink(pcVar5);
        iVar1 = bind(iVar3,local_88,0x6e);
        if (iVar1 < 0) {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          bw_debug(0,"%s,%d,%s,%s","bt_create_socket_server",0x5e,pcVar5,param_1);
          close(iVar3);
          iVar3 = -1;
        }
        else {
          iVar1 = listen(iVar3,5);
          if (-1 < iVar1) {
            bw_debug(0,"%s,%s,fd:%d","bt_create_socket_server",param_1,iVar3);
            return iVar3;
          }
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          bw_debug(0,"%s,%d,%s,%s","bt_create_socket_server",0x68,pcVar5,param_1);
          close(iVar3);
          iVar3 = -1;
        }
      }
    }
  }
  else if (param_2 == 0) {
    iVar1 = socket(1,1,0);
    if (iVar1 < 0) {
      piVar4 = __errno_location();
      iVar3 = -1;
      pcVar5 = strerror(*piVar4);
      bw_debug(0,"%s,%d,%s","bt_connect_socket_server",0x75,pcVar5);
    }
    else {
      uVar2 = fcntl(iVar1,3);
      if ((int)uVar2 < 0) {
        piVar4 = __errno_location();
        iVar3 = -1;
        pcVar5 = strerror(*piVar4);
        bw_debug(0,"%s,%d,%s,%s","bt_connect_socket_server",0x80,pcVar5,param_1);
      }
      else {
        fcntl(iVar1,4,uVar2 | 0x800);
        memset(local_88,0,0x6e);
        local_88[0].sa_family = 1;
        strcpy(local_88[0].sa_data,param_1);
        iVar3 = connect(iVar1,local_88,0x6e);
        if (iVar3 < 0) {
          iVar3 = -1;
          close(iVar1);
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          bw_debug(0,"%s,%d,%s,%s","bt_connect_socket_server",0x90,pcVar5,param_1);
        }
        else {
          bw_debug(0,"%s %s success,fd:%d","bt_connect_socket_server",param_1,iVar1);
          iVar3 = iVar1;
        }
      }
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}
