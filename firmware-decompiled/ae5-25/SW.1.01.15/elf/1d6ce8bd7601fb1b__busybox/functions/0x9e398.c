// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 coprocessor_movefromRt、FUN_0008c73c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_0009e426、LAB_0009e44c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e398
// 地址：0x9e398
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e398(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint unaff_r9;
  uint uVar9;
  uint uVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint *local_2c;

  uVar8 = *param_1;
  uVar10 = param_1[2];
  uVar9 = uVar8 & 0xf;
  uVar4 = ~uVar8 & 0x80;
  puVar2 = param_1;
  if (uVar9 == 0) {
    uVar5 = 0;
    local_2c = param_2;
  }
  else {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    unaff_r9 = param_1[1];
    local_2c = (uint *)(iVar6 - 0x78);
    if (*(uint *)(iVar6 + -0x5c) != (unaff_r9 & 0x3fffffff)) {
      return 1;
    }
    if (((uVar8 & 3) == 1) && (param_1[5] != 0)) {
      param_1[5] = param_1[5] - 1;
      return 0;
    }
    uVar5 = 0;
    if (((uVar8 & 4) != 0) && (uVar5 = 0, (unaff_r9 & 0x40000000) != 0)) {
      uVar5 = 0x7fffffff;
    }
    if (uVar4 == 0) {
      *(uint **)(iVar6 + -0x20) = param_1 + 4;
      puVar2 = (uint *)FUN_0008c73c();
    }
    param_2 = (uint *)param_1[3];
    uVar3 = param_1[4];
    *param_2 = uVar3;
    if (uVar3 != iVar6 - 0x28U) {
      *(uint **)(uVar3 - 4) = param_2;
    }
  }
  puVar7 = param_1 + 1;
  if ((uVar8 & 8) == 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar7);
      uVar8 = *puVar7;
      bVar1 = (bool)hasExclusiveAccess(puVar7);
    } while (!bVar1);
    *puVar7 = uVar5;
    DataMemoryBarrier(0x1b);
    param_2 = (uint *)0x0;
    if (uVar9 == 0) goto joined_r0x0009e4d0;
  }
  else {
    if ((int)unaff_r9 < 0) {
LAB_0009e426:
      if (uVar5 != 0) {
        DataMemoryBarrier(0x1b);
        param_1[2] = 0xffffffff;
        DataMemoryBarrier(0x1b);
      }
      param_2 = (uint *)(uVar4 | 7);
      software_interrupt(0);
      puVar2 = puVar7;
    }
    else {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar7);
        uVar8 = *puVar7;
        if (unaff_r9 != uVar8) goto LAB_0009e44c;
        bVar1 = (bool)hasExclusiveAccess(puVar7);
      } while (!bVar1);
      *puVar7 = uVar5;
LAB_0009e44c:
      DataMemoryBarrier(0x1b);
      if (unaff_r9 != uVar8) goto LAB_0009e426;
    }
    if (uVar9 == 0) {
      return 0;
    }
    uVar8 = 0;
    uVar10 = 0;
  }
  if (uVar4 == 0) {
    local_2c[0x16] = 0;
    FUN_0008c75c(puVar2,param_2);
  }
joined_r0x0009e4d0:
  if (((uVar10 != 0) || ((int)uVar8 < 0)) && (software_interrupt(0), param_1 == (uint *)0xffffffd6))
  {
    software_interrupt(0);
  }
  return 0;
}
