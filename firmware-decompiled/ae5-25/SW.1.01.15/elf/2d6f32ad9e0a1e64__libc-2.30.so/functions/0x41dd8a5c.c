// 功能：实现 gmtime：处理相关业务逻辑；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，使用字符串 "GMT"，并访问全局量 DAT_41e6468c，根据条件分支处理。
// 名称：gmtime
// 地址：0x41dd8a5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41dd9eea) */

tm * gmtime(time_t *__timer)

{
  int iVar1;
  int iVar2;
  int iVar3;
  tm *ptVar4;
  bool bVar5;
  int iStack_20;
  int aiStack_1c [2];

  iVar1 = *__timer;
  iVar3 = iVar1 >> 0x1f;
  ptVar4 = (tm *)&DAT_41e6468c;
  do {
    ExclusiveAccess(0x41e630cc);
    bVar5 = DAT_41e630cc == 0;
    if (!bVar5) goto LAB_41dd9e94;
    bVar5 = (bool)hasExclusiveAccess(0x41e630cc);
  } while (!bVar5);
  DAT_41e630cc = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_41dd9e94:
  if (!bVar5) {
    FUN_41dc3328();
  }
  FUN_41dd9be8(0);
  if (DAT_41e646b8 == 0) {
    iVar2 = FUN_41dd83b0(iVar1,iVar3,0,&DAT_41e6468c);
    if (iVar2 == 0) {
      ptVar4 = (tm *)0x0;
    }
    else {
      FUN_41dd9d2c(iVar1,iVar3,&DAT_41e6468c,0);
    }
    iStack_20 = 0;
    aiStack_1c[0] = 0;
  }
  else {
    FUN_41dda9f4(iVar1,iVar3,0,&iStack_20,aiStack_1c,&DAT_41e6468c);
  }
  iVar2 = DAT_41e630cc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e630cc);
    bVar5 = (bool)hasExclusiveAccess(0x41e630cc);
  } while (!bVar5);
  DAT_41e630cc = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e630cc,0x81,1);
  }
  if (ptVar4 != (tm *)0x0) {
    ptVar4->tm_isdst = 0;
    ptVar4->tm_gmtoff = 0;
    ptVar4->tm_zone = "GMT";
    iVar1 = FUN_41dd83b0(iVar1,iVar3,-iStack_20,ptVar4);
    if (iVar1 != 0) {
      ptVar4->tm_sec = ptVar4->tm_sec + aiStack_1c[0];
      return ptVar4;
    }
  }
  return (tm *)0x0;
}
