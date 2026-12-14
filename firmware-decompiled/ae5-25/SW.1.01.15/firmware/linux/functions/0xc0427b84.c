// 功能：系统调用 179，复制临时信号掩码并挂起，等待信号后恢复处理。
// 名称：sys_rt_sigsuspend
// 地址：0xc0427b84
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_rt_sigsuspend(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [4];

  if (param_2 != 8) {
    return -0x16;
  }
  puVar3 = auStack_10;
  uVar2 = *(uint *)(((uint)auStack_10 & 0xffffe000) + 8);
  if (param_1 < 0xfffffff8 && param_1 + 8 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    iVar1 = arm_copy_from_user(auStack_10);
    puVar3 = auStack_8 + -iVar1;
    if (iVar1 == 0) {
      iVar1 = sigsuspend((sigset_t *)auStack_10);
      return iVar1;
    }
  }
  else {
    iVar1 = 8;
  }
  __memzero(puVar3,iVar1);
  return -0xe;
}
