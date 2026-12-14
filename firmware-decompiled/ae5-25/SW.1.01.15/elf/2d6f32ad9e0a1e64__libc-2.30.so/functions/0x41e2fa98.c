// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、free、FUN_41d916ec、__assert_fail、munmap，使用字符串 "archmapped == &headmap"，并访问全局量 DAT_41e620d0，根据条件分支处理。
// 名称：FUN_41e2fa98
// 地址：0x41e2fa98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2fa98(void)

{
  void *__ptr;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar7 = 0;
  piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar3 = &DAT_41e620d0;
  do {
    if (iVar7 != 6) {
      iVar5 = (&DAT_41e612d4)[iVar7];
      puVar1 = (undefined4 *)(&DAT_41e644b4)[iVar7];
      if (*(int *)(*piVar6 + iVar7 * 4) != iVar5) {
        *piVar3 = iVar5;
        if ((code *)(&DAT_41e612a0)[iVar7] != (code *)0x0) {
          (*(code *)(&DAT_41e612a0)[iVar7])();
        }
        if ((undefined *)piVar3[0x10] != &DAT_41e429f0) {
          free((undefined *)piVar3[0x10]);
          piVar3[0x10] = (int)&DAT_41e429f0;
        }
      }
      while (puVar1 != (undefined4 *)0x0) {
        if (puVar1[2] != 0 && iVar5 != puVar1[2]) {
          FUN_41d916ec();
        }
        puVar2 = (undefined4 *)puVar1[3];
        free((void *)*puVar1);
        free(puVar1);
        puVar1 = puVar2;
      }
      if (iVar7 == 0xc) break;
    }
    iVar7 = iVar7 + 1;
    piVar3 = piVar3 + 1;
  } while( true );
  puVar1 = DAT_41e623b0;
  if (PTR_DAT_41e62128 != &DAT_41e429f0) {
    free(PTR_DAT_41e62128);
    PTR_DAT_41e62128 = &DAT_41e429f0;
    puVar1 = DAT_41e623b0;
  }
joined_r0x41e2fb74:
  if (puVar1 == (void *)0x0) {
    DAT_41e623b0 = (undefined4 *)0x0;
    if (DAT_41e623b4 != (undefined4 *)0x0) {
      if ((void **)DAT_41e623b4 != &DAT_41e623b8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("archmapped == &headmap","loadarchive.c",0x216,"_nl_archive_subfreeres");
      }
      DAT_41e623b4 = (undefined4 *)0x0;
      munmap(DAT_41e623b8,DAT_41e623c0);
      puVar1 = DAT_41e623c4;
      while (puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)puVar1[3];
        munmap((void *)*puVar1,puVar1[2]);
        free(puVar1);
        puVar1 = puVar2;
      }
    }
    return;
  }
  iVar7 = 1;
  pvVar4 = (void *)*puVar1;
  puVar2 = puVar1 + 1;
  free((void *)*puVar2);
  do {
    if (iVar7 != 7) {
      __ptr = (void *)puVar2[iVar7];
      if (__ptr != (void *)0x0) {
        if (*(code **)((int)__ptr + 0x10) != (code *)0x0) {
          (**(code **)((int)__ptr + 0x10))();
          __ptr = (void *)puVar2[iVar7];
        }
        free(__ptr);
      }
      if (iVar7 == 0xd) break;
    }
    iVar7 = iVar7 + 1;
  } while( true );
  free(puVar1);
  puVar1 = pvVar4;
  goto joined_r0x41e2fb74;
}
