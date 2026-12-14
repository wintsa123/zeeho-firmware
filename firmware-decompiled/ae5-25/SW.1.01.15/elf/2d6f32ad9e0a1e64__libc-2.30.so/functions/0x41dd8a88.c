// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e6468c、DAT_41e630cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd8a88
// 地址：0x41dd8a88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41dd9ea6) */
/* WARNING: Removing unreachable block (ram,0x41dd9f10) */

int * FUN_41dd8a88(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  int iStack_20;
  int aiStack_1c [2];

  uVar1 = *param_1;
  uVar3 = param_1[1];
  piVar4 = &DAT_41e6468c;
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
  FUN_41dd9be8(1);
  if (DAT_41e646b8 == 0) {
    iVar2 = FUN_41dd83b0(uVar1,uVar3,0,&DAT_41e6468c);
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_41dd9d2c(uVar1,uVar3,&DAT_41e6468c,1);
    }
    iStack_20 = 0;
    aiStack_1c[0] = 0;
  }
  else {
    FUN_41dda9f4(uVar1,uVar3,1,&iStack_20,aiStack_1c,&DAT_41e6468c);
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
  if ((piVar4 == (int *)0x0) ||
     (iVar2 = FUN_41dd83b0(uVar1,uVar3,piVar4[9] - iStack_20,piVar4), iVar2 == 0)) {
    return (int *)0x0;
  }
  *piVar4 = *piVar4 + aiStack_1c[0];
  return piVar4;
}
