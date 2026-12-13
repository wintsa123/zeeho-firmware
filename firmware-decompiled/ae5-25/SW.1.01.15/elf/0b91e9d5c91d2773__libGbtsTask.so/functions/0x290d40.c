// 功能：分配内存。
// 名称：CsrPmemAlloc
// 地址：0x290d40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrPmemAlloc(int param_1)

{
  int iVar1;
  undefined4 *__s;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_lr;

  iVar1 = __stack_chk_guard;
  uVar4 = param_1 + 3U & 0xfffffffc;
  __s = malloc(uVar4 + 0x10);
  if (__s == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,1,"out of memory");
  }
  memset(__s,0,uVar4 + 0x10);
  __s[2] = uVar4;
  *__s = 0x8997fc15;
  __s[1] = unaff_lr;
  *(undefined4 *)((int)__s + uVar4 + 0xc) = 0x8cee91f5;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0047f3b0);
  DAT_004833c8 = DAT_004833c8 + 1;
  DAT_004833cc = DAT_004833cc + uVar4;
  DAT_004833d0 = uVar4 + DAT_004833d0;
  if (DAT_004833d4 < DAT_004833d0) {
    DAT_004833d4 = DAT_004833d0;
  }
  iVar3 = 0;
  piVar2 = (int *)0x47f3c4;
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0) {
      (&DAT_0047f3c8)[iVar3] = __s;
      break;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x1000);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047f3b0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s + 3);
  }
  return;
}
