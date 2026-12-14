// 功能：实现 aio_suspend64：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、pthread_mutex_lock、FUN_42201b50、pthread_mutex_unlock、FUN_422023d0，使用字符串 "requestlist[cnt] != NULL"，并访问全局量 DAT_42215174，根据条件分支处理。
// 名称：aio_suspend64
// 地址：0x42202450
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int aio_suspend64(aiocb **__list,int __nent,timespec *__timeout)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  aiocb **ppaVar8;
  int iVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2c [2];

  if (__nent < 0) {
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x16;
    return -1;
  }
  piVar4 = local_2c + __nent * -4 + -5;
  iVar9 = -(__nent * 4 + 7U & 0xfffffff8);
  local_2c[0] = 1;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  if (__nent != 0) {
    bVar10 = false;
    ppaVar8 = __list + -1;
    piVar7 = piVar4;
    iVar2 = 0;
    do {
      ppaVar8 = ppaVar8 + 1;
      if (*ppaVar8 != (aiocb *)0x0) {
        if ((*ppaVar8)->__error_code == 0x73) {
          iVar1 = FUN_42201b50();
          *(int *)((int)piVar4 + iVar2 * 4 + iVar9) = iVar1;
          if (iVar1 != 0) {
            iVar6 = *(int *)(iVar1 + 0x18);
            bVar10 = true;
            piVar7[1] = 0;
            *piVar7 = iVar6;
            piVar7[2] = (int)local_2c;
            piVar7[3] = 0;
            *(int **)(iVar1 + 0x18) = piVar7;
            goto LAB_422024ce;
          }
        }
        if (__nent != iVar2) {
          bVar10 = false;
        }
        if (bVar10) goto LAB_4220256e;
        iVar6 = iVar2 + -1;
        iVar1 = 0;
        if (iVar2 != 0) goto LAB_422024e0;
        break;
      }
LAB_422024ce:
      piVar7 = piVar7 + 4;
      if (__nent == iVar2 + 1) goto code_r0x422024d6;
      iVar2 = iVar2 + 1;
    } while( true );
  }
LAB_42202558:
  iVar9 = 0;
LAB_4220255a:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  return iVar9;
code_r0x422024d6:
  if (bVar10) {
    iVar2 = __nent;
LAB_4220256e:
    iVar1 = FUN_422023d0(local_2c,__timeout);
    iVar6 = iVar2 + -1;
  }
  else {
    iVar1 = 0;
    iVar6 = iVar2;
  }
LAB_422024e0:
  ppaVar8 = __list + iVar6;
  do {
    if ((*ppaVar8 != (aiocb *)0x0) && ((*ppaVar8)->__error_code == 0x73)) {
      iVar2 = *(int *)((int)piVar4 + iVar6 * 4 + iVar9);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("requestlist[cnt] != NULL","../sysdeps/pthread/aio_suspend.c",0xd5,
                      "aio_suspend");
      }
      piVar7 = *(int **)(iVar2 + 0x18);
      if (piVar7 != (int *)0x0) {
        if (piVar7 == piVar4 + iVar6 * 4) {
          piVar3 = (int *)(iVar2 + 0x18);
        }
        else {
          do {
            piVar3 = piVar7;
            piVar7 = (int *)*piVar3;
            if (piVar7 == (int *)0x0) goto joined_r0x422024ee;
          } while (piVar7 != piVar4 + iVar6 * 4);
        }
        *piVar3 = piVar4[iVar6 * 4];
      }
    }
joined_r0x422024ee:
    if (iVar6 < 1) break;
    iVar6 = iVar6 + -1;
    ppaVar8 = ppaVar8 + -1;
  } while( true );
  if (iVar1 != 0) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar9 = -1;
    *piVar4 = iVar1;
    goto LAB_4220255a;
  }
  goto LAB_42202558;
}
