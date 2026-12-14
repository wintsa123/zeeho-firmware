// 功能：把共享挂起信号迁移到组内未阻塞该信号的其他线程，按需唤醒对应线程，并更新待迁移信号掩码。
// 名称：retarget_shared_pending
// 地址：0xc0425494
// 组件：Linux
// 反编译器：Ghidra 12.2

void retarget_shared_pending(int param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(*(int *)(param_1 + 0x338) + 0x2c) & param_2[1];
  uVar3 = *(uint *)(*(int *)(param_1 + 0x338) + 0x28) & *param_2;
  if (uVar2 != 0 || uVar3 != 0) {
    for (piVar1 = *(int **)(param_1 + 0x240); (int *)param_1 != piVar1 + -0x90;
        piVar1 = (int *)*piVar1) {
      if (-1 < piVar1[-0x8d] << 0x1d) {
        if ((uVar3 & ~piVar1[0x40]) != 0 || (uVar2 & ~piVar1[0x41]) != 0) {
          uVar2 = uVar2 & piVar1[0x41];
          uVar3 = uVar3 & piVar1[0x40];
          if ((*(uint *)piVar1[-0x8f] & 1) == 0) {
            signal_wake_up_state(piVar1 + -0x90);
          }
          if (uVar2 == 0 && uVar3 == 0) {
            return;
          }
        }
      }
    }
  }
  return;
}
