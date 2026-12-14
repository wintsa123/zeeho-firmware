// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，操作全局量 LAB_ram_02e02e3e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e02cb6
// 地址：0x2e02cb6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e02cb6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;
  longlong lVar5;

  if ((*(int *)(param_1 + 0x1a0) != 0) &&
     (iVar4 = param_1 + *(int *)(param_1 + 0x514) * 4, *(int *)(iVar4 + 0x180) != 0)) {
    *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_1 + 0x1c4);
    *(undefined4 *)(iVar4 + 0x180) = *(undefined4 *)(iVar4 + 0x1a4);
    lVar5 = FUN_ram_02d10d20(param_3,param_4,0x5a,0);
    while( true ) {
      puVar2 = *(uint **)(iVar4 + 0x180);
      if ((lVar5 < 0) ||
         (((int)((ulonglong)lVar5 >> 0x20) == 0 && ((uint)lVar5 < *(uint *)puVar2[4])))) break;
      *(uint **)(iVar4 + 0x180) = (uint *)puVar2[4];
    }
    uVar1 = *puVar2;
    while( true ) {
      uVar3 = **(uint **)(param_1 + 0x1a0);
      if (uVar1 < uVar3) break;
      *(uint *)(param_1 + 0x1a0) = (*(uint **)(param_1 + 0x1a0))[4];
    }
    *(uint *)(param_1 + 0x140) = (uint)lVar5;
    *(undefined1 *)(param_1 + 0x520) = 1;
    *(uint *)(param_1 + 0x130) = uVar1;
    uVar1 = puVar2[2];
    *(uint *)(param_1 + 300) = uVar3;
    *param_5 = uVar1 & 0xfffffe00;
    param_5[1] = 0;
    *(uint *)(param_1 + 0x120) = uVar1 & 0x1ff;
    uVar1 = puVar2[3];
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(uint *)(param_1 + 0x20) = uVar1;
    uVar1 = puVar2[4];
    *(undefined2 *)(param_1 + 0x20c) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(uint *)(iVar4 + 0x180) = uVar1;
    *(undefined4 *)(unaff_gp + 0x6a0) = 1;
    return 0;
  }
  if (*(char *)(param_1 + 0x234) == '\0') {
    return 0xfffffffb;
  }
  uVar1 = FUN_ram_02d10d20(param_3,param_4,0x5a,0);
  if (*(uint *)(param_1 + 0x134) < uVar1) {
    return 0xffffffee;
  }
  *param_5 = *(uint *)(param_1 + 0x18) & 0xfffffe00;
  param_5[1] = *(uint *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x1e0) == -1) {
    if (*(int *)(param_1 + 0x1e4) == -1) {
      return 0xfffffffb;
    }
    puVar2 = *(uint **)(param_1 + 0x15c);
    *(undefined4 *)(param_1 + 300) = 0;
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x158); uVar3 = uVar3 + 1 & 0xffff) {
      if (uVar1 <= *puVar2) {
        if (uVar3 != 0) {
          uVar3 = uVar3 - 1 & 0xffff;
          puVar2 = puVar2 + -3;
        }
        break;
      }
      puVar2 = puVar2 + 3;
    }
    if (uVar3 == *(uint *)(param_1 + 0x158)) {
      puVar2 = puVar2 + -3;
    }
    uVar3 = puVar2[2];
    *param_5 = uVar3 & 0xfffffe00;
    param_5[1] = 0;
    *(uint *)(param_1 + 0x120) = uVar3 & 0x1ff;
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined2 *)(param_1 + 0x20c) = 0;
  }
  else {
    puVar2 = *(uint **)(param_1 + 0x154);
    *(undefined4 *)(param_1 + 0x130) = 0;
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x150); uVar3 = uVar3 + 1 & 0xffff) {
      if (uVar1 <= puVar2[1]) {
        if (uVar3 != 0) {
          uVar3 = uVar3 - 1 & 0xffff;
          puVar2 = puVar2 + -3;
        }
        break;
      }
      puVar2 = puVar2 + 3;
    }
    if (uVar3 == *(uint *)(param_1 + 0x150)) {
      puVar2 = puVar2 + -3;
    }
    uVar3 = puVar2[2];
    *param_5 = uVar3 & 0xfffffe00;
    param_5[1] = 0;
    *(uint *)(param_1 + 0x120) = uVar3 & 0x1ff;
    uVar3 = puVar2[1];
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(uint *)(param_1 + 300) = uVar3;
    *(undefined2 *)(param_1 + 0x20c) = 0;
    if ((*(uint *)(param_1 + 0x4c) >> 4 & 1) == 0) goto LAB_ram_02e02e3e;
  }
  *(uint *)(param_1 + 0x130) = *puVar2;
LAB_ram_02e02e3e:
  *(uint *)(param_1 + 0x140) = uVar1;
  *(undefined1 *)(param_1 + 0x520) = 1;
  return 0;
}
