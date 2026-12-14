// 功能：logger 写入：生成带时间戳、pid/tid 的日志条目，复制用户负载到日志缓冲，按 uid 维护读队列并唤醒读者。
// 名称：logger_write_iter
// 地址：0xc060de54
// 组件：Linux
// 反编译器：Ghidra 12.2

uint logger_write_iter(int *param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  int iStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  int *piStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;

  iVar5 = *param_1;
  puVar9 = *(uint **)(param_2 + 0xc);
  iVar10 = *(int *)(param_2 + 0x10);
  if (*(int *)(iVar5 + 0x20) << 0x1f < 0) {
    piVar15 = (int *)**(undefined4 **)(iVar5 + 0x78);
  }
  else {
    piVar15 = *(int **)(iVar5 + 0x78);
  }
  current_kernel_time64(&uStack_50);
  uStack_38 = sched_clock();
  uStack_44 = uStack_50;
  uStack_40 = uStack_48;
  iVar5 = *(int *)(((uint)&iStack_68 & 0xffffe000) + 0xc);
  uStack_48 = *(undefined4 *)(iVar5 + 0x1e8);
  uStack_4c = *(undefined4 *)(iVar5 + 0x1ec);
  uStack_30 = *(undefined4 *)(*(int *)(iVar5 + 0x308) + 0x14);
  uVar4 = 0;
  puVar6 = puVar9;
  if (iVar10 == 0) {
    return 0;
  }
  do {
    puVar2 = puVar6 + 1;
    puVar6 = puVar6 + 2;
    uVar4 = uVar4 + *puVar2;
  } while (puVar9 + iVar10 * 2 != puVar6);
  uStack_64 = 0xfec;
  if (uVar4 < 0xfed) {
    uStack_64 = uVar4;
  }
  uStack_50 = CONCAT22(0x28,(short)uStack_64);
  if (uVar4 == 0) {
    return 0;
  }
  piStack_58 = piVar15 + 0xf;
  iVar5 = uStack_64 + 0x28;
  mutex_lock();
  uVar17 = piVar15[0x12];
  uVar4 = piVar15[0x13];
  uVar14 = iVar5 + uVar17 & piVar15[0x14] - 1U;
  if (uVar17 < uVar14) {
    if (uVar14 < uVar4 || uVar4 <= uVar17) goto LAB_c060df18;
  }
  else if (uVar14 < uVar4 && uVar4 <= uVar17) goto LAB_c060df18;
  iVar3 = get_next_entry(piVar15,uVar4,iVar5);
  piVar15[0x13] = iVar3;
LAB_c060df18:
  piVar1 = piVar15 + 0xd;
  piVar7 = (int *)*piVar1;
joined_r0xc060df24:
  if (piVar1 != piVar7) {
    do {
      piVar12 = piVar7 + -1;
      uVar4 = piVar12[3];
      if (uVar17 < uVar14) {
        if (uVar14 < uVar4 || uVar4 <= uVar17) goto LAB_c060df30;
      }
      else if (uVar14 < uVar4 && uVar4 <= uVar17) goto LAB_c060df30;
      iVar3 = get_next_entry(piVar15,uVar4,iVar5);
      piVar7 = (int *)piVar12[1];
      piVar12[3] = iVar3;
      if (piVar1 == piVar7) break;
    } while( true );
  }
  uVar14 = piVar15[0x14] - piVar15[0x12];
  uVar4 = uVar14;
  if (0x27 < uVar14) {
    uVar4 = 0x28;
  }
  mmiocpy((void *)(piVar15[0x12] + *piVar15),&uStack_50,uVar4);
  if (uVar14 < 0x28) {
    mmiocpy((void *)*piVar15,(void *)((int)&uStack_50 + uVar4),0x28 - uVar4);
  }
  iVar5 = piVar15[0x14];
  uStack_60 = (uint)&iStack_68 & 0xffffe000;
  uVar4 = 0;
  uVar14 = piVar15[0x12] + 0x28U & iVar5 - 1U;
  piVar15[0x12] = uVar14;
  iStack_68 = iVar10 + -1;
  uStack_54 = uVar17;
  do {
    uVar18 = iVar5 - uVar14;
    uVar13 = *puVar9;
    uVar17 = uStack_64 - uVar4;
    if (puVar9[1] <= uStack_64 - uVar4) {
      uVar17 = puVar9[1];
    }
    uVar11 = uVar17;
    if (uVar18 <= uVar17) {
      uVar11 = uVar18;
    }
    uVar16 = uVar17 - uVar11;
    if (uVar11 != 0) {
      uVar8 = *(uint *)(uStack_60 + 8);
      iVar5 = uVar14 + *piVar15;
      if (!CARRY4(uVar13,uVar11) && uVar13 + uVar11 <= uVar8) {
        uVar8 = 0;
      }
      uStack_5c = uVar4;
      if (uVar8 == 0) {
        uVar14 = arm_copy_from_user(iVar5,uVar13,uVar11);
        uVar4 = uStack_5c;
        if (uVar14 == 0) goto LAB_c060e014;
        iVar5 = iVar5 + (uVar11 - uVar14);
        uVar11 = uVar14;
      }
      uVar14 = uStack_54;
      __memzero(iVar5,uVar11);
      uVar17 = 0xfffffff2;
LAB_c060e0ae:
      piVar15[0x12] = uVar14;
      mutex_unlock(piStack_58);
      return uVar17;
    }
LAB_c060e014:
    uVar13 = uVar13 + uVar11;
    if (uVar18 < uVar17) {
      iVar5 = *piVar15;
      uVar14 = *(uint *)(uStack_60 + 8);
      if (!CARRY4(uVar13,uVar16) && uVar13 + uVar16 <= uVar14) {
        uVar14 = 0;
      }
      if (uVar14 == 0) {
        uStack_5c = uVar4;
        uVar13 = arm_copy_from_user(iVar5,uVar13,uVar16);
        uVar4 = uStack_5c;
      }
      else {
        uVar13 = uVar16;
      }
      uVar14 = uStack_54;
      if (uVar13 != 0) {
        uVar17 = 0xfffffff2;
        __memzero(iVar5 + (uVar16 - uVar13),uVar13);
        goto LAB_c060e0ae;
      }
    }
    iVar5 = piVar15[0x14];
    iVar10 = iStack_68 + -1;
    uVar14 = piVar15[0x12] + uVar17 & iVar5 - 1U;
    uVar4 = uVar4 + uVar17;
    piVar15[0x12] = uVar14;
    if ((int)uVar17 < 0) {
      uVar14 = uStack_54;
      iStack_68 = iVar10;
      goto LAB_c060e0ae;
    }
    bVar19 = iStack_68 == 0;
    puVar9 = puVar9 + 2;
    iStack_68 = iVar10;
    if (bVar19) {
      mutex_unlock(piStack_58);
      __wake_up(piVar15 + 0xb,1,1,0);
      return uVar4;
    }
  } while( true );
LAB_c060df30:
  piVar7 = (int *)piVar12[1];
  goto joined_r0xc060df24;
}
