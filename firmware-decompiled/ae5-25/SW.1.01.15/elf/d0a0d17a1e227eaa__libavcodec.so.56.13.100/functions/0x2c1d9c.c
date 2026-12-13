// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c1d9c
// 地址：0x2c1d9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002c1d9c(void *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 *puVar11;
  void *__arg;
  int iVar12;
  void *pvVar13;
  int iVar14;
  pthread_mutex_t *__mutex;
  undefined4 *puVar15;
  int local_3c;
  void *local_2c;
  uint uStack_28;

  uVar7 = *(uint *)(*(int *)((int)param_1 + 0xc) + 0x10);
  if ((((int)(uVar7 << 0x13) < 0) && ((*(uint *)((int)param_1 + 0x58) & 0x90000) == 0)) &&
     (-1 < *(int *)((int)param_1 + 0x5c) << 0x10)) {
    uStack_28 = *(uint *)((int)param_1 + 0x328);
    if (uStack_28 == 1) goto LAB_002c1e38;
    if (-1 < *(int *)((int)param_1 + 0x32c) << 0x1f) goto LAB_002c1dba;
    *(undefined4 *)((int)param_1 + 0x330) = 1;
    if (0x10 < (int)uStack_28) goto LAB_002c1e00;
LAB_002c1e2c:
    local_3c = *(int *)((int)param_1 + 0x328);
    iVar12 = *(int *)((int)param_1 + 0xc);
    if (local_3c == 0) {
      local_3c = av_cpu_count();
      if (((*(uint *)((int)param_1 + 0x2b0) & 0x6000) != 0) ||
         (*(int *)((int)param_1 + 0x2b4) != 0 || local_3c < 2)) {
        *(undefined4 *)((int)param_1 + 0x328) = 1;
        goto LAB_002c29cc;
      }
      if (0xe < local_3c) {
        local_3c = 0xf;
      }
      local_3c = local_3c + 1;
      *(int *)((int)param_1 + 0x328) = local_3c;
      piVar4 = (int *)av_mallocz(0x30);
      *(int **)(*(int *)((int)param_1 + 0x40) + 0x1c) = piVar4;
    }
    else {
      if (local_3c < 2) {
LAB_002c29cc:
        *(undefined4 *)((int)param_1 + 0x330) = 0;
        return 0;
      }
      piVar4 = (int *)av_mallocz(0x30);
      *(int **)(*(int *)((int)param_1 + 0x40) + 0x1c) = piVar4;
      if (0x5f417c < local_3c) {
        iVar5 = 0;
        goto LAB_002c2846;
      }
    }
    iVar5 = av_mallocz(local_3c * 0x158);
LAB_002c2846:
    *piVar4 = iVar5;
    iVar5 = 0;
    pthread_mutex_init((pthread_mutex_t *)(piVar4 + 2),(pthread_mutexattr_t *)0x0);
    piVar4[10] = 1;
    pvVar13 = param_1;
    while( true ) {
      local_2c = (void *)av_malloc(0x3d8);
      iVar14 = *piVar4;
      __arg = (void *)(iVar14 + iVar5 * 0x158);
      pthread_mutex_init((pthread_mutex_t *)((int)__arg + 0xa0),(pthread_mutexattr_t *)0x0);
      pthread_mutex_init((pthread_mutex_t *)((int)__arg + 0xb8),(pthread_mutexattr_t *)0x0);
      pthread_cond_init((pthread_cond_t *)((int)__arg + 0x10),(pthread_condattr_t *)0x0);
      pthread_cond_init((pthread_cond_t *)((int)__arg + 0x40),(pthread_condattr_t *)0x0);
      pthread_cond_init((pthread_cond_t *)((int)__arg + 0x70),(pthread_condattr_t *)0x0);
      iVar6 = av_frame_alloc();
      pvVar1 = local_2c;
      *(int *)((int)__arg + 0x128) = iVar6;
      if (iVar6 == 0) {
        iVar6 = -0xc;
        av_freep(&local_2c);
        goto LAB_002c29e2;
      }
      *(int **)(iVar14 + iVar5 * 0x158) = piVar4;
      *(void **)((int)__arg + 0xd0) = local_2c;
      if (local_2c == (void *)0x0) break;
      memcpy(local_2c,pvVar13,0x3d8);
      uVar3 = av_malloc(0x38);
      pvVar2 = local_2c;
      *(undefined4 *)((int)pvVar1 + 0x40) = uVar3;
      puVar15 = *(undefined4 **)((int)local_2c + 0x40);
      if (puVar15 == (undefined4 *)0x0) break;
      puVar11 = *(undefined4 **)((int)pvVar13 + 0x40);
      uVar3 = puVar11[1];
      uVar8 = puVar11[2];
      uVar9 = puVar11[3];
      *puVar15 = *puVar11;
      puVar15[1] = uVar3;
      puVar15[2] = uVar8;
      puVar15[3] = uVar9;
      uVar3 = puVar11[5];
      uVar8 = puVar11[6];
      uVar9 = puVar11[7];
      puVar15[4] = puVar11[4];
      puVar15[5] = uVar3;
      puVar15[6] = uVar8;
      puVar15[7] = uVar9;
      uVar3 = puVar11[9];
      uVar8 = puVar11[10];
      uVar9 = puVar11[0xb];
      puVar15[8] = puVar11[8];
      puVar15[9] = uVar3;
      puVar15[10] = uVar8;
      puVar15[0xb] = uVar9;
      uVar3 = puVar11[0xd];
      puVar15[0xc] = puVar11[0xc];
      puVar15[0xd] = uVar3;
      puVar15[7] = __arg;
      puVar15[8] = (int)__arg + 0xd8;
      if (iVar5 == 0) {
        pvVar13 = pvVar2;
        if (*(code **)(iVar12 + 0x4c) == (code *)0x0) {
          FUN_002c1e6c(param_1,local_2c,1);
        }
        else {
          iVar6 = (**(code **)(iVar12 + 0x4c))(local_2c);
          FUN_002c1e6c(param_1,local_2c,1);
LAB_002c2936:
          if (iVar6 != 0) goto LAB_002c29e2;
        }
      }
      else {
        uVar3 = av_malloc(*(undefined4 *)(iVar12 + 0x34));
        *(undefined4 *)((int)pvVar2 + 0x3c) = uVar3;
        if (*(void **)((int)local_2c + 0x3c) == (void *)0x0) break;
        memcpy(*(void **)((int)local_2c + 0x3c),*(void **)((int)pvVar13 + 0x3c),
               *(size_t *)(iVar12 + 0x34));
        pcVar10 = *(code **)(iVar12 + 0x3c);
        **(undefined4 **)((int)local_2c + 0x40) = 1;
        if (pcVar10 != (code *)0x0) {
          iVar6 = (*pcVar10)();
          goto LAB_002c2936;
        }
      }
      iVar6 = pthread_create((pthread_t *)((int)__arg + 4),(pthread_attr_t *)0x0,FUN_002c2484 + 1,
                             __arg);
      *(uint *)((int)__arg + 8) = (uint)(iVar6 == 0);
      if (iVar6 != 0) {
        iVar6 = -iVar6;
        goto LAB_002c29e2;
      }
      iVar5 = iVar5 + 1;
      if (local_3c <= iVar5) {
        return 0;
      }
    }
    iVar6 = -0xc;
LAB_002c29e2:
    FUN_002c259c(param_1,iVar5 + 1);
    return iVar6;
  }
  uStack_28 = *(uint *)((int)param_1 + 0x328);
  if (uStack_28 == 1) {
LAB_002c1e38:
    *(undefined4 *)((int)param_1 + 0x330) = 0;
    return 0;
  }
LAB_002c1dba:
  if (((int)(uVar7 << 0x12) < 0) && (*(int *)((int)param_1 + 0x32c) << 0x1e < 0)) {
    *(undefined4 *)((int)param_1 + 0x330) = 2;
    if (0x10 < (int)uStack_28) goto LAB_002c1e00;
  }
  else {
    if ((uVar7 & 0x8000) == 0) {
      *(undefined4 *)((int)param_1 + 0x330) = 0;
      *(undefined4 *)((int)param_1 + 0x328) = 1;
      return 0;
    }
    if (0x10 < (int)uStack_28) {
LAB_002c1e00:
      av_log(param_1,0x18,
             "Application has requested %d threads. Using a thread count greater than %d is not recommended.\n"
            );
    }
    uStack_28 = *(uint *)((int)param_1 + 0x330);
    if ((uStack_28 & 2) == 0) {
      if (-1 < (int)(uStack_28 << 0x1f)) {
        return 0;
      }
      goto LAB_002c1e2c;
    }
  }
  iVar12 = *(int *)((int)param_1 + 0x328);
  if (iVar12 == 0) {
    iVar12 = av_cpu_count();
    iVar5 = *(int *)((int)param_1 + 0x7c);
    if (iVar5 != 0) {
      iVar6 = iVar5 + 0xf;
      if (iVar5 + 0xf < 0) {
        iVar6 = iVar5 + 0x1e;
      }
      if (iVar6 >> 4 <= iVar12) {
        iVar12 = iVar6 >> 4;
      }
    }
    if (iVar12 < 2) {
      *(undefined4 *)((int)param_1 + 0x328) = 1;
      goto LAB_002c329a;
    }
    if (0xe < iVar12) {
      iVar12 = 0xf;
    }
    iVar12 = iVar12 + 1;
    *(int *)((int)param_1 + 0x328) = iVar12;
    piVar4 = (int *)av_mallocz(0xb8);
    if (piVar4 == (int *)0x0) {
      return -1;
    }
  }
  else {
    if (iVar12 < 2) {
LAB_002c329a:
      *(undefined4 *)((int)param_1 + 0x330) = 0;
      return 0;
    }
    piVar4 = (int *)av_mallocz(0xb8);
    if (piVar4 == (int *)0x0) {
      return -1;
    }
    if (0x1ffffffe < iVar12) {
      *piVar4 = 0;
      goto LAB_002c32dc;
    }
  }
  iVar5 = av_mallocz(iVar12 << 2);
  *piVar4 = iVar5;
  if (iVar5 != 0) {
    __mutex = (pthread_mutex_t *)(piVar4 + 0x20);
    *(int **)(*(int *)((int)param_1 + 0x40) + 0x1c) = piVar4;
    iVar5 = 0;
    piVar4[0x27] = 0;
    piVar4[6] = 0;
    piVar4[7] = 0;
    piVar4[0x28] = 0;
    pthread_cond_init((pthread_cond_t *)(piVar4 + 0x14),(pthread_condattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)(piVar4 + 8),(pthread_condattr_t *)0x0);
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    pthread_mutex_lock(__mutex);
    do {
      iVar6 = pthread_create((pthread_t *)(*piVar4 + iVar5 * 4),(pthread_attr_t *)0x0,
                             (__start_routine *)&LAB_002c2f9c_1,param_1);
      if (iVar6 != 0) {
        *(int *)((int)param_1 + 0x328) = iVar5;
        pthread_mutex_unlock(__mutex);
        FUN_002c1e58(param_1);
        return -1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar12);
    while (piVar4[0x27] != piVar4[6] + iVar12) {
      pthread_cond_wait((pthread_cond_t *)(piVar4 + 8),__mutex);
    }
    pthread_mutex_unlock(__mutex);
    *(undefined4 *)((int)param_1 + 0x338) = 0x2c2ed5;
    *(undefined4 *)((int)param_1 + 0x33c) = 0x2c3081;
    return 0;
  }
LAB_002c32dc:
  av_free(piVar4);
  return -1;
}
