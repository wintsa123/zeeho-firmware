// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getpid、geteuid、getegid、coprocessor_movefromRt、sendmsg，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41e22d30
// 地址：0x41e22d30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ssize_t FUN_41e22d30(int param_1,void *param_2,size_t param_3)

{
  __pid_t _Var1;
  __uid_t _Var2;
  ssize_t sVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  __pid_t local_5c;
  __uid_t local_58;
  __gid_t local_54;
  iovec local_4c;
  msghdr local_44;

  _Var1 = getpid();
  _Var2 = geteuid();
  local_54 = getegid();
  local_64 = 1;
  uStack_60 = 2;
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_44.msg_iovlen = 1;
  local_68 = 0x18;
  local_44.msg_controllen = 0x18;
  local_44.msg_iov = &local_4c;
  local_44.msg_name = (void *)0x0;
  local_44.msg_namelen = 0;
  local_44.msg_flags = 0;
  local_5c = _Var1;
  local_58 = _Var2;
  local_4c.iov_base = param_2;
  local_4c.iov_len = param_3;
  local_44.msg_control = &local_68;
  do {
    sVar3 = sendmsg(param_1,&local_44,0);
    if (-1 < sVar3) {
      return sVar3;
    }
  } while (*(int *)((undefined *)0x8 + iVar4) == 4);
  return -1;
}
