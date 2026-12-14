// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e630cc、LAB_41dd9e94，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd8a70
// 地址：0x41dd8a70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41dd9ea6) */
/* WARNING: Removing unreachable block (ram,0x41dd9f10) */

int * FUN_41dd8a70(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iStack_20;
  int aiStack_1c [2];

  uVar1 = *param_1;
  uVar3 = param_1[1];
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
  FUN_41dd9be8(param_2 == &DAT_41e6468c);
  if (DAT_41e646b8 == 0) {
    iVar2 = FUN_41dd83b0(uVar1,uVar3,0,param_2);
    if (iVar2 == 0) {
      param_2 = (int *)0x0;
    }
    else {
      FUN_41dd9d2c(uVar1,uVar3,param_2,1);
    }
    iStack_20 = 0;
    aiStack_1c[0] = 0;
  }
  else {
    FUN_41dda9f4(uVar1,uVar3,1,&iStack_20,aiStack_1c,param_2);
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
  if ((param_2 == (int *)0x0) ||
     (iVar2 = FUN_41dd83b0(uVar1,uVar3,param_2[9] - iStack_20,param_2), iVar2 == 0)) {
    return (int *)0x0;
  }
  *param_2 = *param_2 + aiStack_1c[0];
  return param_2;
}
