// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ff_socket_nonblock、av_log、connect、__errno_location、FUN_0002d788，使用字符串 "ff_socket_nonblock failed "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000704dc
// 地址：0x704dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000704dc(int param_1,sockaddr *param_2,socklen_t param_3,int param_4,int param_5,int param_6
                )

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_9c [2];
  pollfd local_94;
  undefined1 auStack_8c [104];

  local_94.events = 4;
  local_94.revents = 0;
  local_94.fd = param_1;
  iVar2 = ff_socket_nonblock(param_1,1);
  if (iVar2 < 0) {
    av_log(0,0x30,"ff_socket_nonblock failed\n");
  }
  while( true ) {
    iVar2 = connect(param_1,param_2,param_3);
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    local_9c[0] = -iVar2;
    if (iVar2 == 0xb) break;
    if (iVar2 != 4) {
      if (iVar2 != 0x73) {
        return local_9c[0];
      }
      break;
    }
    iVar2 = FUN_0002d788(param_5 + 0x20);
    if (iVar2 != 0) {
      return -0x54495845;
    }
  }
  if (param_4 < 1) {
    do {
      iVar2 = FUN_0002d788(param_5 + 0x20);
      if (iVar2 != 0) {
        return -0x54495845;
      }
      iVar2 = poll(&local_94,1,100);
    } while (iVar2 == 0);
  }
  else {
    iVar4 = param_4 / 100;
    while( true ) {
      iVar2 = FUN_0002d788(param_5 + 0x20);
      if (iVar2 != 0) {
        return -0x54495845;
      }
      iVar2 = poll(&local_94,1,100);
      if (iVar2 != 0) break;
      bVar1 = iVar4 < 1;
      iVar4 = iVar4 + -1;
      if (bVar1) {
        return -0x6e;
      }
    }
  }
  if (iVar2 < 0) {
    local_9c[0] = -*piVar3;
    if (0 < *piVar3) {
      return local_9c[0];
    }
  }
  else {
    local_9c[0] = iVar2;
  }
  local_9c[1] = 4;
  iVar2 = getsockopt(param_1,1,4,local_9c,(socklen_t *)(local_9c + 1));
  if (iVar2 != 0) {
    local_9c[0] = *piVar3;
  }
  if (local_9c[0] == 0) {
    return 0;
  }
  local_9c[0] = -local_9c[0];
  av_strerror(local_9c[0],auStack_8c,100);
  if (param_6 == 0) {
    av_log(param_5,0x10,"Connection to %s failed: %s\n",*(undefined4 *)(param_5 + 0xc),auStack_8c);
  }
  else {
    av_log(param_5,0x18,"Connection to %s failed (%s), trying next address\n",
           *(undefined4 *)(param_5 + 0xc),auStack_8c);
  }
  return local_9c[0];
}
