// 功能：实现 GOMP_loop_ordered_dynamic_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000253f4、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_0001b122、LAB_0001b1a6，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_ordered_dynamic_start
// 地址：0x1b0e8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int GOMP_loop_ordered_dynamic_start
              (int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_000253f4(1);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar2);
      bVar8 = *piVar2 == 0;
      if (!bVar8) goto LAB_0001b122;
      bVar8 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar8);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_0001b122:
    if (!bVar8) {
      FUN_000258e4();
    }
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    bVar8 = param_3 == 0;
    uVar7 = param_3;
    if (0 < (int)param_3) {
      uVar7 = param_1 - param_2;
      bVar8 = param_1 == param_2;
    }
    puVar4 = *(undefined4 **)(iVar1 + 0xc);
    *puVar4 = 2;
    puVar4[2] = param_4;
    uVar5 = param_4 * param_3;
    if (bVar8 || (int)uVar7 < 0 != (0 < (int)param_3 && SBORROW4(param_1,param_2))) {
      puVar4[4] = param_3;
      puVar4[0x12] = param_1;
      if (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0) {
        param_2 = param_1;
      }
      puVar4[2] = uVar5;
      puVar4[3] = param_2;
      puVar6 = *(uint **)(iVar1 + 8);
      param_1 = param_2;
      if (puVar6 == (uint *)0x0) {
        uVar7 = 1;
      }
      else {
LAB_0001b1a6:
        uVar7 = *puVar6;
        param_2 = param_1;
      }
      param_1 = param_2;
      if (0 < (int)param_3) goto LAB_0001b1ac;
      uVar5 = -uVar5;
      if (0x7fff < (uVar7 | uVar5)) goto LAB_0001b256;
      puVar4[1] = (uint)((int)(uVar7 * uVar5 + uVar5 + -0x7ffffffe) <= param_2);
    }
    else {
      puVar4[3] = param_1;
      puVar4[4] = param_3;
      puVar4[0x12] = param_1;
      puVar4[2] = uVar5;
      puVar6 = *(uint **)(iVar1 + 8);
      if (puVar6 != (uint *)0x0) goto LAB_0001b1a6;
      uVar7 = 1;
LAB_0001b1ac:
      if ((uVar5 | uVar7) < 0x8000) {
        puVar4[1] = (uint)(param_1 < (int)(0x7fffffff - (uVar7 * uVar5 + uVar5)));
      }
      else {
LAB_0001b256:
        puVar4[1] = 0;
      }
    }
    piVar2 = puVar4 + 0x10;
    do {
      ExclusiveAccess(piVar2);
      bVar8 = *piVar2 == 0;
      if (!bVar8) goto LAB_0001b1e2;
      bVar8 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar8);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_0001b1e2:
    if (!bVar8) {
      FUN_000258e4();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar8 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar8);
      *piVar2 = *(int *)(iVar1 + 0xc);
      if (iVar3 != 1) {
        FUN_000266a4();
        iVar3 = FUN_0001a538(param_5,param_6);
        goto joined_r0x0001b222;
      }
    }
  }
  iVar3 = FUN_0001a538(param_5,param_6);
joined_r0x0001b222:
  if (iVar3 != 0) {
    FUN_0001d8bc();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar8 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar8);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
    return iVar3;
  }
  return iVar3;
}
