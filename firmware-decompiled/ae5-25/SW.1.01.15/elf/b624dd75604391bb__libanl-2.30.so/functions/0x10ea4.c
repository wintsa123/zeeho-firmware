// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_00010ea4
// 地址：0x10ea4
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00010ea4(int param_1)

{
  uint uVar1;
  int iVar2;
  int __errnum;
  size_t __nmemb;
  void *pvVar3;
  int extraout_r0;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pthread_t pStack_150;
  pthread_attr_t pStack_14c;
  sigset_t sStack_128;
  __sigset_t _Stack_a8;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
  uVar1 = DAT_00023104;
  if (DAT_000230f0 == (undefined4 *)0x0) {
    uVar7 = DAT_00023104 + 1;
    if (DAT_000230fc <= uVar7) {
      uVar8 = DAT_000230fc + 8;
      pvVar3 = realloc(DAT_00023100,uVar8 * 4);
      if (pvVar3 == (void *)0x0) goto LAB_00011052;
      DAT_000230fc = uVar8;
      DAT_00023100 = pvVar3;
    }
    __nmemb = 0x40;
    iVar2 = 0x40;
    if (uVar1 != 0) {
      __nmemb = 0x20;
      iVar2 = 0x20;
    }
    puVar6 = calloc(__nmemb,0x10);
    if (puVar6 == (undefined4 *)0x0) {
LAB_00011052:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
      puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar6 = 0xb;
      return (undefined4 *)0x0;
    }
    DAT_00023104 = uVar7;
    *(undefined4 **)((int)DAT_00023100 + uVar1 * 4) = puVar6;
    puVar4 = (undefined4 *)0x0;
    puVar5 = puVar6;
    while( true ) {
      puVar5[1] = puVar4;
      if (puVar5 + 4 == puVar6 + iVar2 * 4) break;
      puVar4 = puVar5;
      puVar5 = puVar5 + 4;
    }
    puVar6 = puVar6 + iVar2 * 4 + -4;
  }
  else {
    puVar4 = (undefined4 *)DAT_000230f0[1];
    puVar6 = DAT_000230f0;
  }
  puVar6[2] = param_1;
  *puVar6 = 0;
  puVar6[3] = 0;
  puVar5 = DAT_000230ec;
  DAT_000230f0 = puVar4;
  puVar6[1] = 0;
  if (DAT_000230ec == (undefined4 *)0x0) {
    DAT_000230e8 = puVar6;
  }
  else {
    DAT_000230ec[1] = puVar6;
  }
  DAT_000230ec = puVar6;
  *(undefined4 *)(param_1 + 0x10) = 0xffffff9c;
  if ((0x13 < DAT_000230f8) || (DAT_000230f4 != 0)) goto LAB_00010f04;
  *puVar6 = 1;
  pthread_attr_init(&pStack_14c);
  pthread_attr_setdetachstate(&pStack_14c,1);
  iVar2 = __pthread_get_minstack(&pStack_14c);
  pthread_attr_setstacksize(&pStack_14c,iVar2 + 0x10000);
  sigfillset(&sStack_128);
  iVar2 = pthread_sigmask(2,&sStack_128,&_Stack_a8);
  if (iVar2 == 0) {
    iVar2 = pthread_create(&pStack_150,&pStack_14c,(__start_routine *)&LAB_00010c58_1,puVar6);
    __errnum = pthread_sigmask(2,&_Stack_a8,(__sigset_t *)0x0);
    if (__errnum == 0) {
      pthread_attr_destroy(&pStack_14c);
      if (iVar2 == 0) {
        DAT_000230f8 = DAT_000230f8 + 1;
      }
      else {
        if (DAT_000230f8 == 0) {
          if (DAT_000230e8 == puVar6) {
            if (puVar5 != (undefined4 *)0x0) goto LAB_00011036;
            DAT_000230e8 = puVar5;
          }
          else {
            if ((undefined4 *)puVar5[1] != puVar6) goto LAB_00011090;
LAB_00011036:
            puVar5[1] = 0;
          }
          DAT_000230ec = puVar5;
          puVar6[1] = DAT_000230f0;
          DAT_000230f0 = puVar6;
          puVar6 = (undefined4 *)0x0;
          goto LAB_00010f10;
        }
        *puVar6 = 0;
      }
LAB_00010f04:
      if (0 < DAT_000230f4) {
        pthread_cond_signal((pthread_cond_t *)&DAT_00023108);
      }
LAB_00010f10:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
      return puVar6;
    }
    __assert_perror_fail(__errnum,"../sysdeps/nptl/gai_misc.h",0x72,"__gai_create_helper_thread");
    iVar2 = extraout_r0;
  }
  __assert_perror_fail(iVar2,"../sysdeps/nptl/gai_misc.h",0x6c,"__gai_create_helper_thread");
LAB_00011090:
                    /* WARNING: Subroutine does not return */
  __assert_fail("requests == newp || lastp->next == newp","gai_misc.c",0x108,"__gai_enqueue_request"
               );
}
