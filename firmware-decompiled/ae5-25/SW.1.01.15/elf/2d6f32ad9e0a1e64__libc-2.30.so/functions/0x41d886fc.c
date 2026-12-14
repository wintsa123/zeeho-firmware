// 功能：实现 abort：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e62518、DAT_41e62510，根据条件分支处理，包含循环遍历。
// 名称：abort
// 地址：0x41d886fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sigset_t local_114;
  _union_1051 local_94 [33];
  int local_10;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = iVar3 + -0x4c0;
  if (DAT_41e62518 != iVar3) {
    do {
      ExclusiveAccess(0x41e62510);
      bVar4 = DAT_41e62510 == 0;
      if (!bVar4) goto LAB_41d88728;
      bVar4 = (bool)hasExclusiveAccess(0x41e62510);
    } while (!bVar4);
    DAT_41e62510 = 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_41d88728:
    if (!bVar4) {
      FUN_41dc3328();
    }
    DAT_41e62518 = iVar3;
  }
  DAT_41e62514 = DAT_41e62514 + 1;
  if (DAT_41e6251c == 0) {
    DAT_41e6251c = 1;
    iVar2 = 0x20;
    while (iVar2 != 0) {
      local_114.__val[iVar2 + -1] = 0;
      iVar2 = iVar2 + -1;
    }
    local_114.__val[0] = local_114.__val[0] | 0x20;
    sigprocmask(1,&local_114,(sigset_t *)0x0);
  }
  if (DAT_41e6251c == 1) {
    DAT_41e6251c = 0;
    DAT_41e62514 = DAT_41e62514 + -1;
    if (DAT_41e62514 == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e62510);
        bVar4 = (bool)hasExclusiveAccess(0x41e62510);
      } while (!bVar4);
      bVar4 = 1 < DAT_41e62510;
      DAT_41e62510 = DAT_41e62514;
      DAT_41e62518 = DAT_41e62514;
      if (bVar4) {
        FUN_41d88d10(&DAT_41e62510,0x81);
      }
    }
    raise(6);
    if (DAT_41e62518 != iVar3) {
      do {
        ExclusiveAccess(0x41e62510);
        bVar4 = DAT_41e62510 == 0;
        if (!bVar4) goto LAB_41d887c2;
        bVar4 = (bool)hasExclusiveAccess(0x41e62510);
      } while (!bVar4);
      DAT_41e62510 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_41d887c2:
      if (!bVar4) {
        FUN_41dc3328();
      }
      DAT_41e62518 = iVar3;
    }
    DAT_41e62514 = DAT_41e62514 + 1;
  }
  else if (DAT_41e6251c != 2) goto LAB_41d88810;
  DAT_41e6251c = 3;
  memset(local_94 + 1,0,0x88);
  local_94[0].sa_handler = (__sighandler_t)0x0;
  iVar3 = 0x21;
  while (local_10 = iVar3 + -1, local_10 != 0) {
    local_94[iVar3 + -1].sa_handler = (__sighandler_t)0xffffffff;
    iVar3 = local_10;
  }
  sigaction(6,(sigaction *)local_94,(sigaction *)0x0);
LAB_41d88810:
  if (DAT_41e6251c == 3) {
    DAT_41e6251c = 4;
    raise(6);
  }
  if (DAT_41e6251c == 4) {
    DAT_41e6251c = 5;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41d88832);
    (*pcVar1)();
  }
  if (DAT_41e6251c == 5) {
    DAT_41e6251c = 6;
    _Exit(0x7f);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x41d88842);
  (*pcVar1)();
}
