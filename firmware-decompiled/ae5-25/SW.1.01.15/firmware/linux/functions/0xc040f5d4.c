// 功能：设置信号处理返回现场：按 sigaction 标志选择 trampoline 或用户栈返回地址，处理 Thumb 与 ARM 模式并写回 pt_regs 的 SP/LR/PC/CPSR
// 名称：setup_return
// 地址：0xc040f5d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 setup_return(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_r3;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uStack_30;
  uint uStack_2c;

  uVar2 = param_2[1];
  uVar4 = *param_2;
  if ((int)(uVar2 << 6) < 0) {
    uVar3 = param_1[0x10] & 0xfffde0 | 0x10;
  }
  else {
    uVar3 = param_1[0x10] & 0xfffdff;
  }
  if ((DAT_c080080c & 4) == 0) {
    uStack_30 = 0;
  }
  else {
    uStack_30 = uVar4 & 1;
    if (uStack_30 == 0) {
      uVar3 = uVar3 & 0xf9ff03df;
    }
    else {
      uVar3 = uVar3 & 0xf9ff03ff | 0x20;
    }
  }
  if ((int)(uVar2 << 5) < 0) {
    uStack_30 = param_2[2];
  }
  else {
    iVar5 = uStack_30 * 2;
    if ((int)(uVar2 << 0x1d) < 0) {
      iVar5 = iVar5 + 3;
    }
    iVar1 = __put_user_4(param_3,*(int *)(((uint)&uStack_30 & 0xffffe000) + 8) + -1,
                         (&DAT_c06cf44c)[iVar5]);
    if ((iVar1 != 0) ||
       (iVar1 = __put_user_4(param_3 + 4,*(int *)(((uint)&uStack_30 & 0xffffe000) + 8) + -1,
                             (&DAT_c06cf44c)[iVar5 + 1]), iVar1 != 0)) {
      return 1;
    }
    if ((int)(uVar3 << 0x1b) < 0) {
      uStack_30 = *(int *)(*(int *)(*(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc) + 0x178) + 0x16c
                          ) + _DAT_c08361d8 + uStack_30 + iVar5 * 4;
      param_4 = extraout_r3;
    }
    else {
      uStack_2c = extraout_r3;
      v7_coherent_user_range(param_3,param_3 + 8);
      uStack_30 = uStack_30 + param_3;
      param_4 = uStack_2c;
    }
  }
  uVar2 = param_2[0x25];
  param_1[0xd] = param_4;
  param_1[0xe] = uStack_30;
  param_1[0xf] = uVar4;
  param_1[0x10] = uVar3;
  *param_1 = uVar2;
  return 0;
}
