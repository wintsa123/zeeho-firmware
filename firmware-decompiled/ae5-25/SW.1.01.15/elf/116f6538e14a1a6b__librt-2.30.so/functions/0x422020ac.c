// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_422020ac
// 地址：0x422020ac
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_422020ac(int *param_1,int param_2)

{
  uint uVar1;
  pthread_t __target_thread;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  size_t sVar15;
  undefined4 *puVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_158;
  sched_param local_154;
  pthread_t pStack_150;
  pthread_attr_t pStack_14c;
  sigset_t sStack_128;
  undefined1 auStack_a8 [132];

  if (param_2 - 3U < 2) {
    param_1[2] = 0;
  }
  else if (0x14 < (uint)param_1[2]) {
    puVar10 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_1[0x18] = 0x16;
    param_1[0x19] = -1;
    *puVar10 = 0x16;
    return (undefined4 *)0x0;
  }
  __target_thread = pthread_self();
  pthread_getschedparam(__target_thread,&local_158,&local_154);
  iVar11 = param_1[2];
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  uVar1 = DAT_422151d4;
  puVar10 = DAT_422151c8;
  if (DAT_422151c8 == (undefined4 *)0x0) {
    puVar14 = DAT_422151c8;
    puVar16 = DAT_422151c8;
  }
  else {
    puVar14 = DAT_422151c8;
    puVar16 = (undefined4 *)0x0;
    while (puVar6 = puVar14, puVar14 = puVar6, *(int *)puVar6[5] < *param_1) {
      puVar14 = (undefined4 *)puVar6[2];
      puVar16 = puVar6;
      if (puVar14 == (undefined4 *)0x0) {
        break;
      }
    }
  }
  if (DAT_422151c4 == (undefined4 *)0x0) {
    uVar5 = DAT_422151d4 + 1;
    if (DAT_422151bc <= uVar5) {
      uVar13 = DAT_422151bc + 8;
      pvVar7 = realloc(DAT_422151c0,uVar13 * 4);
      if (pvVar7 == (void *)0x0) goto LAB_42202348;
      DAT_422151bc = uVar13;
      DAT_422151c0 = pvVar7;
    }
    if (uVar1 == 0) {
      sVar3 = DAT_42215190;
    }
    else {
      sVar3 = 0x20;
    }
    puVar6 = calloc(sVar3,0x1c);
    if (puVar6 == (undefined4 *)0x0) {
LAB_42202348:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
      puVar10 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar10 = 0xb;
      return (undefined4 *)0x0;
    }
    DAT_422151d4 = uVar5;
    *(undefined4 **)((int)DAT_422151c0 + uVar1 * 4) = puVar6;
    puVar2 = (undefined4 *)0x0;
    puVar8 = puVar6;
    sVar15 = sVar3;
    while( true ) {
      sVar15 = sVar15 - 1;
      puVar8[3] = puVar2;
      if ((int)sVar15 < 1) break;
      puVar2 = puVar8;
      puVar8 = puVar8 + 7;
    }
    iVar4 = (sVar3 - 1) * 0x1c;
    if ((int)sVar3 < 1) {
      iVar4 = 0;
    }
    puVar6 = (undefined4 *)(iVar4 + (int)puVar6);
  }
  else {
    puVar2 = (undefined4 *)DAT_422151c4[3];
    puVar6 = DAT_422151c4;
  }
  puVar6[5] = param_1;
  puVar6[6] = 0;
  param_1[0x19] = 0;
  DAT_422151c4 = puVar2;
  param_1[0x17] = local_158;
  param_1[0x16] = local_154.__sched_priority - iVar11;
  param_1[1] = param_2;
  param_1[0x18] = 0x73;
  if ((puVar14 == (undefined4 *)0x0) || (*(int *)puVar14[5] != *param_1)) {
    if (puVar16 == (undefined4 *)0x0) {
      puVar6[1] = 0;
      puVar6[2] = puVar10;
      if (puVar10 != (undefined4 *)0x0) {
        puVar10[1] = puVar6;
      }
      DAT_422151c8 = puVar6;
    }
    else {
      uVar12 = puVar16[2];
      puVar6[1] = puVar16;
      puVar6[2] = uVar12;
      puVar16[2] = puVar6;
      if (puVar6[2] != 0) {
        *(undefined4 **)(puVar6[2] + 4) = puVar6;
      }
    }
    puVar6[3] = 0;
    if ((DAT_422151cc < DAT_4221518c) && (DAT_422151d0 == 0)) {
      *puVar6 = 3;
      pthread_attr_init(&pStack_14c);
      pthread_attr_setdetachstate(&pStack_14c,1);
      sVar3 = __pthread_get_minstack(&pStack_14c);
      pthread_attr_setstacksize(&pStack_14c,sVar3);
      sigfillset(&sStack_128);
      FUN_42203790(2,&sStack_128,auStack_a8,8);
      iVar4 = pthread_create(&pStack_150,&pStack_14c,FUN_42201c68 + 1,puVar6);
      FUN_42203790(2,auStack_a8,0,8);
      pthread_attr_destroy(&pStack_14c);
      iVar11 = DAT_422151cc;
      if (iVar4 == 0) {
        uVar12 = 3;
        DAT_422151cc = DAT_422151cc + 1;
        goto LAB_42202190;
      }
      *puVar6 = 2;
      if (iVar11 == 0) {
        FUN_42201bb4(0,puVar6,0);
        piVar9 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar6 = 0;
        puVar6[3] = DAT_422151c4;
        DAT_422151c4 = puVar6;
        param_1[0x18] = iVar4;
        *piVar9 = iVar4;
        puVar6 = (undefined4 *)0x0;
        goto LAB_42202192;
      }
    }
    iVar11 = DAT_422151d0;
    FUN_42201af8(puVar6);
    if (iVar11 < 1) {
      uVar12 = 2;
    }
    else {
      pthread_cond_signal((pthread_cond_t *)&DAT_422151d8);
      uVar12 = 2;
    }
  }
  else {
    do {
      puVar10 = puVar14;
      puVar14 = (undefined4 *)puVar10[3];
      if (puVar14 == (undefined4 *)0x0) break;
    } while (local_154.__sched_priority - iVar11 <= *(int *)(puVar14[5] + 0x58));
    puVar6[3] = puVar14;
    uVar12 = 1;
    puVar10[3] = puVar6;
  }
LAB_42202190:
  *puVar6 = uVar12;
LAB_42202192:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  return puVar6;
}
