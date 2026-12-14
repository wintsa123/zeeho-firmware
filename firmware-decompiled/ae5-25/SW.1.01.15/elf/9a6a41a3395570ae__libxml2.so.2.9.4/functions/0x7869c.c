// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、__xmlIOErr、fcntl64、connect、__errno_location，使用字符串 "socket failed "，并访问全局量 LAB_0007878a，根据条件分支处理。
// 名称：FUN_0007869c
// 地址：0x7869c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0007869c(sockaddr *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  char *pcVar5;
  socklen_t __len;
  uint local_20;
  socklen_t local_1c;
  pollfd local_18;

  if (param_1->sa_family == 10) {
    __len = 0x1c;
    iVar1 = 10;
  }
  else {
    iVar1 = 2;
    __len = 0x10;
  }
  iVar1 = socket(iVar1,1,6);
  if (iVar1 == -1) {
    __xmlIOErr(10,0,"socket failed\n");
    return -1;
  }
  local_20 = fcntl64(iVar1,3,0);
  if (local_20 == 0xffffffff) {
    local_20 = 0xffffffff;
  }
  else {
    local_20 = local_20 | 0x800;
    local_20 = fcntl64(iVar1,4);
    if (-1 < (int)local_20) {
      iVar2 = connect(iVar1,param_1,__len);
      if (iVar2 == -1) {
        piVar3 = __errno_location();
        if ((*piVar3 != 0xb) && (pcVar5 = "error connecting to HTTP server", *piVar3 != 0x73))
        goto LAB_0007878a;
      }
      local_18.events = 4;
      local_18.fd = iVar1;
      iVar2 = poll(&local_18,1,60000);
      if (iVar2 == -1) {
        pcVar5 = "Connect failed";
LAB_0007878a:
        __xmlIOErr(10,0,pcVar5);
        close(iVar1);
        return -1;
      }
      if (iVar2 == 0) {
        pcVar5 = "Connect attempt timed out";
      }
      else {
        local_1c = (socklen_t)local_18.revents;
        if (local_1c == 4) {
          iVar2 = getsockopt(iVar1,1,4,&local_20,&local_1c);
          if (iVar2 < 0) {
            __xmlIOErr(10,0,"getsockopt failed\n");
            close(iVar1);
          }
          else {
            if (local_20 == 0) {
              return iVar1;
            }
            __xmlIOErr(10,0,"Error connecting to remote host");
            close(iVar1);
            puVar4 = (uint *)__errno_location();
            *puVar4 = local_20;
          }
          return -1;
        }
        pcVar5 = "select failed\n";
      }
      goto LAB_000786d2;
    }
  }
  pcVar5 = "error setting non-blocking IO\n";
LAB_000786d2:
  __xmlIOErr(10,0,pcVar5);
  close(iVar1);
  return -1;
}
