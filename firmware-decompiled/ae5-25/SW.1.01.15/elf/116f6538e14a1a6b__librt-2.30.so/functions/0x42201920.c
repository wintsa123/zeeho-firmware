// 功能：实现 aio_cancel64：中止执行流程或报告断言失败；调用 fcntl、coprocessor_movefromRt、pthread_mutex_lock、FUN_42201b8c、FUN_42201bb4，使用字符串 "req->running == yes || req->running == queued"，并访问全局量 DAT_42215174，根据条件分支处理。
// 名称：aio_cancel64
// 地址：0x42201920
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int aio_cancel64(int __fildes,aiocb64 *__aiocbp)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = fcntl(__fildes,3);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar3 = 9;
    return -1;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  if (__aiocbp == (aiocb64 *)0x0) {
    piVar2 = (int *)FUN_42201b8c(__fildes);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 == 3) {
        piVar5 = (int *)piVar2[3];
        piVar2[3] = 0;
        if (piVar5 == (int *)0x0) goto LAB_422019a4;
        FUN_42201bb4(piVar2,piVar5,1);
        iVar1 = 1;
        piVar2 = piVar5;
      }
      else {
        FUN_42201bb4(0,piVar2,1);
        iVar1 = 0;
      }
      goto LAB_422019f4;
    }
  }
  else {
    if (__aiocbp->aio_fildes != __fildes) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
      puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar3 = 0x16;
      return -1;
    }
    if (__aiocbp->__error_code == 0x73) {
      piVar2 = (int *)FUN_42201b8c();
      piVar5 = (int *)0x0;
      if (piVar2 == (int *)0x0) {
LAB_422019aa:
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar3 = 0x16;
        return -1;
      }
      while ((aiocb64 *)piVar2[5] != __aiocbp) {
        if ((int *)piVar2[3] == (int *)0x0) goto LAB_422019aa;
        piVar5 = piVar2;
        piVar2 = (int *)piVar2[3];
      }
      if (*piVar2 == 3) {
LAB_422019a4:
        iVar1 = 1;
        goto LAB_4220194e;
      }
      FUN_42201bb4(piVar5,piVar2,0);
      iVar1 = 0;
      piVar2[3] = 0;
LAB_422019f4:
      while( true ) {
        if (1 < *piVar2 - 1U) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("req->running == yes || req->running == queued",
                        "../sysdeps/pthread/aio_cancel.c",0x8d,"aio_cancel");
        }
        iVar4 = piVar2[5];
        *(undefined4 *)(iVar4 + 0x60) = 0x7d;
        *(undefined4 *)(iVar4 + 100) = 0xffffffff;
        FUN_42202cd4(piVar2);
        piVar5 = (int *)piVar2[3];
        FUN_42201b3c(piVar2);
        if (piVar5 == (int *)0x0) break;
        piVar2 = piVar5;
      }
      goto LAB_4220194e;
    }
  }
  iVar1 = 2;
LAB_4220194e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
  return iVar1;
}
