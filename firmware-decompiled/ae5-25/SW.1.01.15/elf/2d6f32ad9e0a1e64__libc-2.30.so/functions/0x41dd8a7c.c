// 功能：实现 localtime_r：处理相关业务逻辑；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e630cc、LAB_41dd9e94，根据条件分支处理，包含循环遍历。
// 名称：localtime_r
// 地址：0x41dd8a7c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41dd9ea6) */
/* WARNING: Removing unreachable block (ram,0x41dd9f10) */

tm * localtime_r(time_t *__timer,tm *__tp)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iStack_20;
  int aiStack_1c [2];

  iVar1 = *__timer;
  iVar3 = iVar1 >> 0x1f;
  do {
    ExclusiveAccess(0x41e630cc);
    bVar4 = DAT_41e630cc == 0;
    if (!bVar4) goto LAB_41dd9e94;
    bVar4 = (bool)hasExclusiveAccess(0x41e630cc);
  } while (!bVar4);
  DAT_41e630cc = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_41dd9e94:
  if (!bVar4) {
    FUN_41dc3328();
  }
  FUN_41dd9be8(__tp == (tm *)&DAT_41e6468c);
  if (DAT_41e646b8 == 0) {
    iVar2 = FUN_41dd83b0(iVar1,iVar3,0,__tp);
    if (iVar2 == 0) {
      __tp = (tm *)0x0;
    }
    else {
      FUN_41dd9d2c(iVar1,iVar3,__tp,1);
    }
    iStack_20 = 0;
    aiStack_1c[0] = 0;
  }
  else {
    FUN_41dda9f4(iVar1,iVar3,1,&iStack_20,aiStack_1c,__tp);
  }
  iVar2 = DAT_41e630cc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e630cc);
    bVar4 = (bool)hasExclusiveAccess(0x41e630cc);
  } while (!bVar4);
  DAT_41e630cc = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e630cc,0x81,1);
  }
  if ((__tp == (tm *)0x0) ||
     (iVar1 = FUN_41dd83b0(iVar1,iVar3,__tp->tm_gmtoff - iStack_20,__tp), iVar1 == 0)) {
    return (tm *)0x0;
  }
  __tp->tm_sec = __tp->tm_sec + aiStack_1c[0];
  return __tp;
}
