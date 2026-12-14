// 功能：管道 ioctl 处理：仅支持 FIONREAD(0x541b)，加锁后遍历 pipe 的缓冲区环计算可读字节总数并通过 __put_user_4 返回用户态，其他命令返回 -EINVAL。
// 名称：pipe_ioctl
// 地址：0xc0497494
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pipe_ioctl(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uStack_18;

  iVar6 = *(int *)(param_1 + 0x78);
  if (param_2 != 0x541b) {
    return 0xfffffdfd;
  }
  uStack_18 = param_4;
  mutex_lock(iVar6);
  uVar4 = *(uint *)(iVar6 + 0x18);
  iVar3 = *(int *)(iVar6 + 0x14) + -1;
  if (iVar3 < 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      iVar1 = uVar4 * 0x18;
      uVar4 = uVar4 + 1 & *(int *)(iVar6 + 0x1c) - 1U;
      iVar5 = iVar5 + *(int *)(iVar1 + *(int *)(iVar6 + 0x44) + 8);
      bVar7 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar7);
  }
  mutex_unlock(iVar6);
  uVar2 = __put_user_4(param_3,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1,iVar5);
  return uVar2;
}
