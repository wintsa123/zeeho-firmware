// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、poll、setsockopt、recvmsg，操作全局量 DAT_41e64164，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e22e08
// 地址：0x41e22e08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ssize_t FUN_41e22e08(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_50;
  pollfd local_4c;
  iovec local_44;
  msghdr local_3c;

  if (param_3 == 0) {
    return 0;
  }
  iVar4 = param_1[3];
  iVar3 = param_1[2];
  local_4c.fd = *param_1;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_4c.events = 1;
  while (iVar1 = poll(&local_4c,1,iVar3 * 1000 + iVar4 / 1000), iVar1 == -1) {
    if (*(int *)((undefined *)0x8 + iVar5) != 4) {
      param_1[0x22] = *(int *)((undefined *)0x8 + iVar5);
      param_1[0x21] = 4;
      return -1;
    }
  }
  if (iVar1 == 0) {
    param_1[0x21] = 5;
    return -1;
  }
  iVar5 = *param_1;
  local_3c.msg_control = &DAT_41e64164;
  local_3c.msg_iov = &local_44;
  local_3c.msg_iovlen = 1;
  local_50 = 1;
  local_3c.msg_controllen = 0x18;
  local_3c.msg_flags = 0;
  local_3c.msg_name = (void *)0x0;
  local_3c.msg_namelen = 0;
  local_44.iov_base = param_2;
  local_44.iov_len = param_3;
  iVar3 = setsockopt(iVar5,1,0x10,&local_50,4);
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (iVar3 == 0) {
    do {
      sVar2 = recvmsg(iVar5,&local_3c,0);
      if (-1 < sVar2) {
        if ((local_3c.msg_flags << 0x1c < 0) || (sVar2 == 0)) {
          param_1[0x22] = 0x68;
          param_1[0x21] = 4;
          return -1;
        }
        return sVar2;
      }
      iVar3 = *(int *)((undefined *)0x8 + iVar4);
    } while (iVar3 == 4);
  }
  else {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)((undefined *)0x8 + iVar3);
  }
  param_1[0x22] = iVar3;
  param_1[0x21] = 4;
  return -1;
}
