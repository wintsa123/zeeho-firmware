// 功能：系统调用 recvmsg 的核心：复制用户 msghdr 及名称/控制缓冲，选择带或不带安全检查的 recvmsg，完成后把来源地址和 msg_flags 回写用户并释放临时控制缓冲。
// 名称：___sys_recvmsg
// 地址：0xc06173c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ___sys_recvmsg(int param_1,int param_2,int *param_3,uint param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint extraout_r3;
  int iVar4;
  undefined1 *puStack_e8;
  int iStack_e4;
  undefined1 auStack_e0 [64];
  undefined1 auStack_a0 [128];

  *param_3 = (int)auStack_a0;
  puStack_e8 = auStack_e0;
  iVar2 = copy_msghdr_from_user(param_3,param_2,&iStack_e4,&puStack_e8);
  if (-1 < iVar2) {
    param_3[10] = param_4 & 0x40000000;
    param_3[1] = 0;
    iVar4 = param_3[8];
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x1c) << 0x14 < 0) {
      param_4 = param_4 | 0x40;
    }
    pcVar1 = sock_recvmsg_nosec;
    if (param_5 == 0) {
      pcVar1 = sock_recvmsg;
    }
    iVar2 = (*(pcVar1 + 1))(param_1,param_3,param_4);
    if (-1 < iVar2) {
      if (((iStack_e4 != 0) &&
          (iVar3 = move_addr_to_user(auStack_a0,param_3[1],iStack_e4,param_2 + 4), iVar3 < 0)) ||
         (iVar3 = __put_user_4(param_2 + 0x18,*(int *)(((uint)&puStack_e8 & 0xffffe000) + 8) + -1,
                               param_3[10]), iVar3 != 0)) {
        kfree(puStack_e8);
        return iVar3;
      }
      iVar4 = __put_user_4(param_2 + 0x14,*(int *)((extraout_r3 & (uint)&puStack_e8) + 8) + -1,
                           param_3[8] - iVar4);
      if (iVar4 != 0) {
        iVar2 = iVar4;
      }
    }
    kfree(puStack_e8);
  }
  return iVar2;
}
