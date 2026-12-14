// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41e29d50、time，操作全局量 LAB_41e29fd8、LAB_41e2a028，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e29fa0
// 地址：0x41e29fa0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41e29fa0(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int local_24;

  if (param_3[1] != -1) {
    iVar7 = 6;
    do {
      local_24 = 0;
      do {
        ExclusiveAccess(param_3);
        iVar3 = *param_3;
        bVar8 = iVar3 == 0;
        if (!bVar8) goto LAB_41e29fd8;
        bVar8 = (bool)hasExclusiveAccess(param_3);
      } while (!bVar8);
      *param_3 = 1;
      DataMemoryBarrier(0x1b);
      bVar8 = true;
LAB_41e29fd8:
      if (!bVar8) {
        local_24 = iVar3;
      }
      if (local_24 == 0) {
        piVar4 = (int *)param_3[1];
        if (piVar4 != (int *)0xffffffff) {
          if (piVar4 == (int *)0x0) {
LAB_41e2a028:
            piVar4 = (int *)FUN_41e29d50(param_1,param_2,param_3 + 1);
            if (piVar4 == (int *)0xffffffff) goto LAB_41e2a03c;
            iVar7 = *piVar4;
          }
          else {
            iVar7 = *piVar4;
            if (*(int *)(iVar7 + 0xc) == 0) {
              uVar5 = *(uint *)(iVar7 + 0x10);
              iVar7 = *(int *)(iVar7 + 0x14);
              uVar1 = time((time_t *)0x0);
              uVar6 = iVar7 + (uint)(0xfffffed3 < uVar5);
              bVar8 = (uint)((int)uVar1 >> 0x1f) <= uVar6;
              if (uVar6 == (int)uVar1 >> 0x1f) {
                bVar8 = uVar1 <= uVar5 + 300;
              }
              if (!bVar8) goto LAB_41e2a028;
              iVar7 = *piVar4;
            }
            if ((uint)piVar4[4] < *(uint *)(iVar7 + 0x2c)) goto LAB_41e2a028;
          }
          iVar7 = *(int *)(iVar7 + 8);
          *param_4 = iVar7;
          if (-1 < iVar7 << 0x1f) {
            piVar2 = piVar4 + 3;
            do {
              do {
                ExclusiveAccess(piVar2);
                bVar8 = *piVar2 == piVar4[3];
                if (!bVar8) goto LAB_41e2a01a;
                bVar8 = (bool)hasExclusiveAccess(piVar2);
              } while (!bVar8);
              *piVar2 = piVar4[3] + 1;
              DataMemoryBarrier(0x1b);
              bVar8 = true;
LAB_41e2a01a:
            } while (!bVar8);
LAB_41e2a01c:
            *param_3 = 0;
            return piVar4;
          }
        }
LAB_41e2a03c:
        piVar4 = (int *)0xffffffff;
        goto LAB_41e2a01c;
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return (int *)0xffffffff;
}
