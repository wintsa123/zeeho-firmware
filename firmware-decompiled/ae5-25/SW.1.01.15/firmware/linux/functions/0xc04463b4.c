// 功能：系统调用 257，按时钟与通知方式建立进程计时器并输出分配的编号。
// 名称：sys_timer_create
// 地址：0xc04463b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sys_timer_create(uint param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined **ppuVar10;
  bool bVar11;
  undefined1 auStack_78 [4];
  uint uStack_74;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_28;

  if ((int)param_1 < 0) {
    ppuVar10 = &PTR_pc_clock_getres_1_c08169c8;
    if ((param_1 & 7) != 3) {
      ppuVar10 = (undefined **)&DAT_c08166c0;
    }
    if (ppuVar10 == (undefined **)0x0) {
      return 0xffffffea;
    }
  }
  else {
    if ((0xf < (int)param_1) || (*(int *)(param_1 * 0x28 + -0x3f7bf9f4) == 0)) {
      return 0xffffffea;
    }
    ppuVar10 = (undefined **)(param_1 * 0x28 + -0x3f7bf9f4);
  }
  if (ppuVar10[4] == (undefined *)0x0) {
    return 0xffffffa1;
  }
  uStack_74 = param_3;
  piVar1 = (int *)kmem_cache_alloc(_DAT_c084088c,0x24080c0);
  if (piVar1 == (int *)0x0) {
    return 0xfffffff5;
  }
  iVar2 = sigqueue_alloc();
  piVar1[0xe] = iVar2;
  if (iVar2 == 0) {
    kmem_cache_free(_DAT_c084088c,piVar1);
    return 0xfffffff5;
  }
  __memzero(iVar2 + 0xc,0x80);
  uVar3 = *(uint *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x338);
  iVar2 = *(int *)(uVar3 + 0x48);
  do {
    uVar5 = (uVar3 ^ *(uint *)(uVar3 + 0x48)) * 0x61c88647 >> 0x17;
    for (puVar6 = *(undefined4 **)(uVar5 * 4 + -0x3f7c01f4);
        (puVar6 != (undefined4 *)0x0 && (puVar6 != (undefined4 *)&DAT_00000008));
        puVar6 = (undefined4 *)*puVar6) {
      if ((uVar3 == puVar6[10]) && (uVar9 = puVar6[3], *(uint *)(uVar3 + 0x48) == uVar9)) {
        bVar11 = true;
        uVar5 = 0xfffffffe;
        goto LAB_c0446484;
      }
    }
    iVar7 = *(int *)(uVar5 * 4 + -0x3f7c01f4);
    piVar1[2] = iVar7;
    piVar1[3] = uVar5 * 4 + -0x3f7c01f4;
    *(int **)(uVar5 * 4 + -0x3f7c01f4) = piVar1 + 2;
    if (iVar7 != 0) {
      *(int **)(iVar7 + 4) = piVar1 + 2;
    }
    uVar9 = *(uint *)(uVar3 + 0x48);
    bVar11 = uVar9 == 0xfffffffe;
    uVar5 = uVar9;
LAB_c0446484:
    iVar7 = uVar9 + 1;
    if (iVar7 < 0) {
      iVar7 = 0;
      *(undefined4 *)(uVar3 + 0x48) = 0;
    }
    else {
      *(int *)(uVar3 + 0x48) = iVar7;
    }
    if (iVar2 != iVar7) {
      bVar11 = false;
    }
    if (bVar11) {
      uVar5 = 0xfffffff5;
      uVar4 = 0;
      uStack_6c = 0xfffffff5;
      goto LAB_c04465bc;
    }
  } while (uVar5 == 0xfffffffe);
  uVar4 = 0;
  uStack_6c = uVar5;
  if ((int)uVar5 < 0) goto LAB_c04465bc;
  piVar1[5] = uVar5;
  piVar1[4] = param_1;
  piVar1[6] = -1;
  piVar1[7] = -1;
  if (param_2 == 0) {
    __memzero(&iStack_68,4);
    iStack_68 = piVar1[5];
    iStack_64 = 0xe;
    piVar8 = *(int **)(*(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x208) + 0x224);
    if (piVar8 != (int *)0x0) {
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = *piVar8 + 1;
    }
    piVar1[0xd] = (int)piVar8;
    iStack_60 = 0;
    goto LAB_c0446582;
  }
  uVar3 = *(uint *)(((uint)auStack_78 & 0xffffe000) + 8);
  if (param_2 < 0xffffffc0 && param_2 + 0x40 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    piVar8 = &iStack_68;
    iVar2 = 0x40;
LAB_c04466b8:
    __memzero(piVar8,iVar2);
    uVar5 = 0xfffffff2;
    uVar4 = 1;
    goto LAB_c04465bc;
  }
  iVar2 = arm_copy_from_user(&iStack_68,param_2,0x40);
  piVar8 = (int *)((int)&iStack_28 - iVar2);
  if (iVar2 != 0) goto LAB_c04466b8;
  iVar2 = *(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x208);
  switch(iStack_60) {
  case 0:
  case 2:
switchD_c0446512_caseD_0:
    if (0x3f < iStack_64 - 1U) goto switchD_c0446512_caseD_3;
  case 1:
    piVar8 = *(int **)(iVar2 + 0x224);
    if (piVar8 != (int *)0x0) {
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar11 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar11);
      *piVar8 = *piVar8 + 1;
    }
    break;
  case 4:
    iVar2 = find_task_by_vpid(uStack_5c);
    if ((iVar2 != 0) &&
       (*(int *)(iVar2 + 0x338) == *(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x338)
       )) goto switchD_c0446512_caseD_0;
  default:
switchD_c0446512_caseD_3:
    piVar8 = (int *)0x0;
  }
  piVar1[0xd] = (int)piVar8;
  if (piVar1[0xd] == 0) {
    uVar4 = 1;
    uVar5 = 0xffffffea;
  }
  else {
LAB_c0446582:
    piVar1[0xb] = iStack_60;
    *(int *)(piVar1[0xe] + 0xc) = iStack_64;
    *(int *)(piVar1[0xe] + 0x20) = iStack_68;
    *(int *)(piVar1[0xe] + 0x18) = piVar1[5];
    *(undefined4 *)(piVar1[0xe] + 0x14) = 0x1fffe;
    uVar3 = *(uint *)(((uint)auStack_78 & 0xffffe000) + 8);
    if (uStack_74 < 0xfffffffc && uStack_74 + 4 <= uVar3) {
      uVar3 = 0;
    }
    if ((uVar3 == 0) && (iVar2 = arm_copy_to_user(uStack_74,&uStack_6c,4), iVar2 == 0)) {
      uVar5 = (*(code *)ppuVar10[4])(piVar1);
      if (uVar5 == 0) {
        disableIRQinterrupts();
        piVar1[0xc] = *(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x338);
        iVar7 = *(int *)(*(int *)(((uint)auStack_78 & 0xffffe000) + 0xc) + 0x338);
        piVar8 = (int *)(iVar7 + 0x4c);
        iVar2 = *piVar8;
        *(int **)(iVar2 + 4) = piVar1;
        *piVar1 = iVar2;
        piVar1[1] = (int)piVar8;
        *(int **)(iVar7 + 0x4c) = piVar1;
        enableIRQinterrupts();
        return 0;
      }
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
      uVar5 = 0xfffffff2;
    }
  }
LAB_c04465bc:
  release_posix_timer(piVar1,uVar4);
  return uVar5;
}
