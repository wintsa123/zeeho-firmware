// 功能：实现 GOMP_loop_ull_ordered_guided_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000253f4、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_0001c9ca、LAB_0001c948，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_ull_ordered_guided_start
// 地址：0x1c8f0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int GOMP_loop_ull_ordered_guided_start
              (uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
              undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
              undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_000253f4(1);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
    do {
      ExclusiveAccess(piVar2);
      bVar6 = *piVar2 == 0;
      if (!bVar6) goto LAB_0001c9ca;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_0001c9ca:
    if (!bVar6) {
      FUN_000258e4();
    }
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    bVar6 = param_4 <= param_6;
    if (param_6 == param_4) {
      bVar6 = param_3 <= param_5;
    }
    uVar3 = param_1 & 1;
    puVar4 = *(undefined4 **)(iVar1 + 0xc);
    if (bVar6) {
      uVar3 = 0;
    }
    puVar4[2] = param_9;
    puVar4[3] = param_10;
    *puVar4 = 3;
    if (uVar3 == 0) {
      uVar3 = (param_1 ^ 1) & 1;
      bVar6 = param_6 <= param_4;
      if (param_4 == param_6) {
        bVar6 = param_5 <= param_3;
      }
      if (bVar6) {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        puVar4[4] = param_5;
        puVar4[5] = param_6;
        puVar4[0x12] = param_3;
        puVar4[0x13] = param_4;
        puVar4[1] = 0;
        puVar4[6] = param_7;
        puVar4[7] = param_8;
        if (param_1 != 0) goto LAB_0001c948;
      }
      else {
        puVar4[4] = param_3;
        puVar4[5] = param_4;
        puVar4[0x12] = param_3;
        puVar4[0x13] = param_4;
        puVar4[6] = param_7;
        puVar4[7] = param_8;
      }
      puVar4[1] = 2;
    }
    else {
      puVar4[4] = param_3;
      puVar4[5] = param_4;
      puVar4[0x12] = param_3;
      puVar4[0x13] = param_4;
      puVar4[6] = param_7;
      puVar4[7] = param_8;
      puVar4[1] = 0;
    }
LAB_0001c948:
    piVar2 = puVar4 + 0x10;
    do {
      ExclusiveAccess(piVar2);
      bVar6 = *piVar2 == 0;
      if (!bVar6) goto LAB_0001c960;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_0001c960:
    if (!bVar6) {
      FUN_000258e4(piVar2);
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar5 = *piVar2;
        bVar6 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar6);
      *piVar2 = *(int *)(iVar1 + 0xc);
      if (iVar5 != 1) {
        FUN_000266a4();
        iVar5 = FUN_0001ab28(param_11,param_12);
        goto joined_r0x0001c9d8;
      }
    }
  }
  iVar5 = FUN_0001ab28(param_11,param_12);
joined_r0x0001c9d8:
  if (iVar5 != 0) {
    FUN_0001d8bc();
  }
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar6 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar6);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
    return iVar5;
  }
  return iVar5;
}
