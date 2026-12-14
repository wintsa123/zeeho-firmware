// 功能：实现 GOMP_loop_ordered_guided_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000253f4、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_0001b38e、LAB_0001b302，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_ordered_guided_start
// 地址：0x1b2a8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int GOMP_loop_ordered_guided_start
              (int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = FUN_000253f4(1);
  if (iVar2 == 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar3 = (int *)(*(int *)(iVar2 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar3);
      bVar7 = *piVar3 == 0;
      if (!bVar7) goto LAB_0001b38e;
      bVar7 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar7);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0001b38e:
    if (!bVar7) {
      FUN_000258e4();
    }
  }
  else {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    bVar7 = param_3 == 0;
    uVar1 = param_3;
    if (0 < (int)param_3) {
      uVar1 = param_1 - param_2;
      bVar7 = param_1 == param_2;
    }
    bVar6 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
    if (!bVar7 && (int)uVar1 < 0 == bVar6) {
      param_2 = param_1;
    }
    puVar4 = *(undefined4 **)(iVar2 + 0xc);
    puVar4[2] = param_4;
    *puVar4 = 3;
    if ((bVar7 || (int)uVar1 < 0 != bVar6) && (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0))
    {
      param_2 = param_1;
    }
    piVar3 = puVar4 + 0x10;
    puVar4[3] = param_2;
    puVar4[4] = param_3;
    puVar4[0x12] = param_1;
    do {
      ExclusiveAccess(piVar3);
      bVar7 = *piVar3 == 0;
      if (!bVar7) goto LAB_0001b302;
      bVar7 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar7);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0001b302:
    if (!bVar7) {
      FUN_000258e4();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      piVar3 = (int *)(*(int *)(iVar2 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar7 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar7);
      *piVar3 = *(int *)(iVar2 + 0xc);
      if (iVar5 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar5 = FUN_0001a638(param_5,param_6);
  if (iVar5 != 0) {
    FUN_0001d8bc();
  }
  DataMemoryBarrier(0x1b);
  piVar3 = (int *)(*(int *)(iVar2 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar7 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar7);
  *piVar3 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return iVar5;
  }
  return iVar5;
}
