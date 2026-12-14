// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、__xmlIOErr、fcntl64、connect、__errno_location，使用字符串 "socket failed "，并访问全局量 LAB_000677ba，根据条件分支处理。
// 名称：FUN_0006776c
// 地址：0x6776c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006776c(sockaddr *param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;
  uint *puVar3;
  char *pcVar4;
  socklen_t __len;
  uint local_20;
  socklen_t local_1c;
  pollfd local_18;

  if (param_1->sa_family == 10) {
    __fd = socket(10,1,6);
    __len = 0x1c;
  }
  else {
    __len = 0x10;
    __fd = socket(2,1,6);
  }
  if (__fd == -1) {
    __xmlIOErr(10,0,"socket failed\n");
    return -1;
  }
  local_20 = fcntl64(__fd,3,0);
  if (local_20 == 0xffffffff) {
    local_20 = 0xffffffff;
  }
  else {
    local_20 = local_20 | 0x800;
    local_20 = fcntl64(__fd,4);
    if (-1 < (int)local_20) {
      iVar1 = connect(__fd,param_1,__len);
      if (iVar1 == -1) {
        piVar2 = __errno_location();
        if ((*piVar2 != 0xb) && (*piVar2 != 0x73)) {
          pcVar4 = "error connecting to HTTP server";
          goto LAB_000677ba;
        }
      }
      local_18.events = 4;
      local_18.fd = __fd;
      iVar1 = poll(&local_18,1,60000);
      if (iVar1 == -1) {
        pcVar4 = "Connect failed";
      }
      else if (iVar1 == 0) {
        pcVar4 = "Connect attempt timed out";
      }
      else {
        local_1c = (socklen_t)local_18.revents;
        if (local_1c == 4) {
          iVar1 = getsockopt(__fd,1,4,&local_20,&local_1c);
          if (iVar1 < 0) {
            __xmlIOErr(10,0,"getsockopt failed\n");
            return -1;
          }
          if (local_20 == 0) {
            return __fd;
          }
          __xmlIOErr(10,0,"Error connecting to remote host");
          close(__fd);
          puVar3 = (uint *)__errno_location();
          *puVar3 = local_20;
          return -1;
        }
        pcVar4 = "select failed\n";
      }
      goto LAB_000677ba;
    }
  }
  pcVar4 = "error setting non-blocking IO\n";
LAB_000677ba:
  __xmlIOErr(10,0,pcVar4);
  close(__fd);
  return -1;
}
