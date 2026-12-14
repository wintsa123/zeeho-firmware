// 功能：初始化上下文切换命令缓冲：按硬件特性选择指令数并预置 pipe 选择、事件信号和重置命令序列。
// 名称：_InitializeContextBuffer
// 地址：0xc057b320
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
_InitializeContextBuffer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_r7;
  int unaff_r9;
  undefined4 extraout_r12;
  undefined4 uVar8;
  bool bVar9;

  uVar5 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  if (*(int *)(param_1 + 0x54) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x54) + 0xc);
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = 0;
      uVar5 = 0x40000000;
      *puVar6 = 0x40000000;
    }
  }
  *(undefined4 *)(param_1 + 0x24) = 8;
  *(undefined4 *)(param_1 + 0x38) = 8;
  gckHARDWARE_IsFeatureAvailable(*(undefined4 *)(param_1 + 8),0xc6,param_3,uVar5,param_4);
  uVar5 = 0xc057b361;
  iVar1 = gckHARDWARE_IsFeatureAvailable(*(undefined4 *)(param_1 + 8),0x36);
  bVar9 = iVar1 != 0;
  if (bVar9) {
    unaff_r9 = 0x20;
  }
  uVar8 = extraout_r12;
  if (bVar9) {
    uVar5 = 0x88;
    unaff_r7 = 0x14;
    uVar8 = 0x58;
  }
  uVar7 = *(uint *)(*(int *)(param_1 + 8) + 0x28) & 8;
  if (bVar9) {
    iVar2 = 0x18;
    iVar4 = 0xc;
  }
  else {
    unaff_r9 = 0x1a;
    uVar5 = 0x70;
    unaff_r7 = 0xe;
    uVar8 = 0x40;
    iVar2 = 0x12;
    iVar4 = 6;
  }
  if (uVar7 != 0) {
    iVar4 = iVar2;
    uVar8 = uVar5;
    unaff_r7 = unaff_r9;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 0xc);
    *(undefined4 *)(iVar2 + 0xc) = 8;
    *(undefined4 *)(iVar2 + 8) = 0x8010e03;
    *(undefined4 *)(iVar2 + 0x10) = 0x8010e02;
    *(undefined4 *)(iVar2 + 0x14) = 0x701;
    *(undefined4 *)(iVar2 + 0x18) = 0x48000000;
    *(undefined4 *)(iVar2 + 0x1c) = 0x701;
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)(iVar2 + 0x20);
    }
    else {
      *(undefined4 *)(iVar2 + 0x28) = 0x8010e02;
      puVar3 = (undefined4 *)(iVar2 + 0x38);
      *(undefined4 *)(iVar2 + 0x2c) = 0x701;
      *(undefined4 *)(iVar2 + 0x30) = 0x48000000;
      *(undefined4 *)(iVar2 + 0x34) = 0x701;
      *(undefined4 *)(iVar2 + 0x20) = 0x8010594;
      *(undefined4 *)(iVar2 + 0x24) = 1;
    }
    if (uVar7 != 0) {
      *puVar3 = 0x8010218;
      puVar3[4] = 0x8010218;
      puVar3[2] = 0x801021a;
      puVar3[6] = 0x801021a;
      puVar3[8] = 0x8010e02;
      puVar3[3] = 0x11;
      puVar3[5] = 1;
      puVar3[1] = 0;
      puVar3[7] = 0x21;
      puVar3[9] = 0x701;
      puVar3[10] = 0x48000000;
      puVar3[0xb] = 0x701;
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 0xc);
      *(undefined4 *)(iVar1 + (iVar4 + 2) * 4) = 0x8010e00;
      iVar1 = iVar1 + (iVar4 + 2) * 4;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0x8010e02;
      *(undefined4 *)(iVar1 + 0xc) = 0x701;
      *(undefined4 *)(iVar1 + 0x10) = 0x48000000;
      *(undefined4 *)(iVar1 + 0x14) = 0x701;
    }
  }
  *(int *)(param_1 + 0x30) = unaff_r7;
  *(undefined4 *)(param_1 + 0x78) = 0x18;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[unaff_r7] = 0x40000000;
    puVar6[iVar4 + 9] = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = uVar8;
  return 0;
}
