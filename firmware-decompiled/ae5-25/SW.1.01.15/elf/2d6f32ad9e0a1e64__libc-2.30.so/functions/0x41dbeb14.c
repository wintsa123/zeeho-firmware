// 功能：内部函数：中止执行流程或报告断言失败；调用 secure_getenv、__open_nocancel、strchrnul、strlen、abort，使用字符串 "LIBC_FATAL_STDERR_"，并访问全局量 DAT_41e43038，根据条件分支处理。
// 名称：FUN_41dbeb14
// 地址：0x41dbeb14
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbeb14(uint param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t *__addr;
  size_t *psVar1;
  size_t *psVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint __len;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  size_t sVar13;
  bool bVar14;
  int local_50 [5];
  char *local_3c;
  undefined4 *local_34;
  undefined4 local_8;
  undefined4 uStack_4;

  uStack_4 = param_4;
  local_8 = param_3;
  local_34 = &local_8;
  if ((-1 < (int)(param_1 << 0x1e)) ||
     (((pcVar8 = secure_getenv("LIBC_FATAL_STDERR_"), pcVar8 != (char *)0x0 && (*pcVar8 != '\0')) ||
      (iVar12 = __open_nocancel(&DAT_41e43038,0x902), iVar12 == -1)))) {
    iVar12 = 2;
  }
  cVar6 = *param_2;
  piVar10 = (int *)0x0;
  iVar11 = 0;
  piVar9 = local_50 + 2;
  if (cVar6 != '\0') {
    do {
      pcVar8 = param_2;
      cVar5 = cVar6;
      do {
        if ((cVar5 == '%') && (pcVar8[1] == 's')) break;
        pcVar8 = strchrnul(pcVar8 + 1,0x25);
        cVar5 = *pcVar8;
      } while (cVar5 != '\0');
      if ((cVar6 == '%') && (param_2[1] == 's')) {
        pcVar8 = param_2 + 2;
        local_3c = (char *)*local_34;
        local_34 = local_34 + 1;
        sVar13 = strlen(local_3c);
        param_2 = local_3c;
      }
      else {
        sVar13 = (int)pcVar8 - (int)param_2;
      }
      piVar9[-2] = (int)param_2;
      piVar9[-1] = sVar13;
      *piVar9 = (int)piVar10;
      cVar6 = *pcVar8;
      if (cVar6 == '\0') goto LAB_41dbeba2;
      param_2 = pcVar8;
      piVar10 = piVar9 + -2;
      iVar11 = iVar11 + 1;
      piVar9 = piVar9 + -4;
    } while( true );
  }
  psVar2 = __abort_msg;
  if ((param_1 & 1) == 0) {
    return;
  }
LAB_41dbec84:
  __abort_msg = psVar2;
                    /* WARNING: Subroutine does not return */
  abort();
LAB_41dbeba2:
  piVar3 = piVar9 + (iVar11 + 1) * -2 + -4;
  piVar9 = piVar3 + 2;
  iVar7 = 0;
  iVar4 = iVar11;
  while( true ) {
    piVar9[iVar4 * 2] = (int)param_2;
    iVar7 = iVar7 + sVar13;
    piVar3[iVar4 * 2 + 3] = sVar13;
    bVar14 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    if (bVar14) break;
    param_2 = (char *)*piVar10;
    sVar13 = piVar10[1];
    piVar10 = (int *)piVar10[2];
  }
  do {
    iVar4 = FUN_41d88d10(iVar12,piVar9);
  } while (iVar4 == -4);
  if ((param_1 & 1) == 0) {
    return;
  }
  piVar3[1] = 0;
  *piVar3 = -1;
  __len = iVar7 + _dl_starting_up & -_dl_starting_up;
  psVar1 = mmap((void *)0x0,__len,3,0x22,*piVar3,piVar3[1]);
  psVar2 = __abort_msg;
  if (psVar1 != (size_t *)0xffffffff) {
    psVar2 = psVar1 + 1;
    *psVar1 = __len;
    do {
      piVar10 = piVar9 + 2;
      psVar2 = mempcpy(psVar2,(void *)*piVar9,piVar9[1]);
      piVar9 = piVar10;
    } while (piVar10 != piVar3 + iVar11 * 2 + 4);
    *(undefined1 *)psVar2 = 0;
    __addr = __abort_msg;
    do {
      ExclusiveAccess(0x41e62520);
      bVar14 = (bool)hasExclusiveAccess(0x41e62520);
    } while (!bVar14);
    DataMemoryBarrier(0x1b);
    psVar2 = psVar1;
    if (__abort_msg != (size_t *)0x0) {
      sVar13 = *__abort_msg;
      __abort_msg = psVar1;
      munmap(__addr,sVar13);
      psVar2 = __abort_msg;
    }
  }
  goto LAB_41dbec84;
}
