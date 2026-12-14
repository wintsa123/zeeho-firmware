// 功能：实现 sigsuspend 系统调用：用传入信号集替换当前阻塞集，循环调用 schedule 等待信号到达，恢复原阻塞集后返回中断码。
// 名称：sigsuspend
// 地址：0xc0426dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sigsuspend(sigset_t *__set)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char in_OV;
  byte in_Q;
  undefined1 auStack_10 [4];

  iVar2 = *(int *)(((uint)auStack_10 & 0xffffe000) + 0xc);
  *(undefined4 *)(iVar2 + 0x350) = *(undefined4 *)(iVar2 + 0x340);
  *(undefined4 *)(iVar2 + 0x354) = *(undefined4 *)(iVar2 + 0x344);
  __set->__val[0] = __set->__val[0] & 0xfffbfeff;
  __set_current_blocked(__set);
  puVar1 = (uint *)((uint)auStack_10 & 0xffffe000);
  puVar4 = (undefined4 *)puVar1[3];
  uVar3 = *(uint *)puVar4[1];
  while( true ) {
    if ((int)(uVar3 << 0x1f) < 0) break;
    *puVar4 = 1;
    schedule();
    puVar4 = (undefined4 *)puVar1[3];
    uVar3 = *(uint *)puVar4[1];
  }
  disableIRQinterrupts();
  *puVar1 = *puVar1 | 0x100000;
  if (*(int *)((uint)auStack_10 & 0xffffe000) << 0x1f < 0) {
    return -0x202;
  }
  warn_slowpath_null("include/linux/sched.h",0xae9,
                     (uint)(byte)((uVar3 << 0x1f == 0) << 3 | 0x10U | ((uVar3 & 2) != 0) << 2 |
                                  in_OV << 1 | in_Q) << 0x1b);
  return -0x202;
}
