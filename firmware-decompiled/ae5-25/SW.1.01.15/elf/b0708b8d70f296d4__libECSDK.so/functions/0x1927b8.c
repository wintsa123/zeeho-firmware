// 功能：实现 ping：处理相关业务逻辑；调用 socket、__errno_location、strerror、ecLog、setsockopt，使用字符串 "ERROR"，根据条件分支处理，返回处理结果。
// 名称：ping
// 地址：0x1927b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ping(char *param_1,int param_2)

{
  int iVar1;
  in_addr_t iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_34;
  int local_30;
  int local_2c;

  local_34 = 0xc800;
  sockfd = socket(2,3,1);
  if (sockfd < 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    pcVar4 = strerror(iVar1);
    ecLog(1,4,"ERROR","[ECBase]socket error, errno=%d, %s",iVar1,pcVar4);
    return 0;
  }
  iVar1 = setsockopt(sockfd,1,8,&local_34,4);
  if (iVar1 == -1) {
    iVar1 = 0;
    close(sockfd);
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    pcVar4 = strerror(iVar5);
    ecLog(1,4,"ERROR","[ECBase]setsockopt SO_RCVBUF failed, errno=%d, %s",iVar5,pcVar4);
  }
  else {
    local_30 = param_2 / 1000;
    local_2c = param_2 % 1000;
    iVar1 = setsockopt(sockfd,1,0x15,&local_30,8);
    if (iVar1 == -1) {
      close(sockfd);
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      pcVar4 = strerror(iVar1);
      ecLog(1,4,"ERROR","[ECBase]setsockopt SO_SNDTIMEO failed, errno=%d, %s",iVar1,pcVar4);
      return 0;
    }
    iVar1 = setsockopt(sockfd,1,0x14,&local_30,8);
    if (iVar1 == -1) {
      iVar1 = 0;
      close(sockfd);
      piVar3 = __errno_location();
      iVar5 = *piVar3;
      pcVar4 = strerror(iVar5);
      ecLog(1,4,"ERROR","[ECBase]setsockopt SO_RCVTIMEO failed, errno=%d, %s",iVar5,pcVar4);
    }
    else {
      dest_addr._0_2_ = 2;
      dest_addr._6_2_ = 0;
      dest_addr._8_2_ = 0;
      dest_addr._10_4_ = 0;
      dest_addr._14_2_ = 0;
      dest_addr._2_2_ = 0;
      dest_addr._4_2_ = 0;
      iVar2 = inet_addr(param_1);
      dest_addr._4_2_ = SUB42(iVar2,0);
      dest_addr._6_2_ = SUB42(iVar2 >> 0x10,0);
      pid = getpid();
      iVar1 = send_packet();
      if (iVar1 == 0) {
        ecLog(1,4,"ERROR","[ECBase]send_packet()_end_failed");
        close(sockfd);
        return 0;
      }
      iVar1 = recv_packet();
      if (iVar1 == 0) {
        ecLog(1,4,"ERROR","[ECBase]recv_packet()_end_failed");
        close(sockfd);
      }
      else {
        close(sockfd);
      }
    }
  }
  return iVar1;
}
