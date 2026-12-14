// 功能：实现 GOMP_loop_ull_dynamic_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000253f4、coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_0001c284、LAB_0001c320，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_ull_dynamic_start
// 地址：0x1c25c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
GOMP_loop_ull_dynamic_start
          (uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          uint param_7,int param_8,uint param_9,int param_10,undefined4 param_11,undefined4 param_12
          )

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 *puVar6;
  int *extraout_r3;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint uVar8;

  uVar8 = param_4;
  iVar1 = FUN_000253f4(0);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar6 = *(undefined4 **)(iVar1 + 0xc);
    goto LAB_0001c284;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  bVar7 = param_4 <= param_6;
  if (param_6 == param_4) {
    bVar7 = param_3 <= param_5;
  }
  uVar4 = param_1 & 1;
  puVar6 = *(undefined4 **)(iVar1 + 0xc);
  if (bVar7) {
    uVar4 = 0;
  }
  *puVar6 = 2;
  if (uVar4 == 0) {
    bVar7 = param_6 <= param_4;
    if (param_4 == param_6) {
      bVar7 = param_5 <= param_3;
    }
    uVar4 = (param_1 ^ 1) & 1;
    if (bVar7) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      puVar6[6] = param_7;
      puVar6[4] = param_5;
      puVar6[5] = param_6;
      puVar6[7] = param_8;
      puVar6[0x12] = param_3;
      puVar6[0x13] = param_4;
      puVar6[1] = 0;
      puVar6[2] = (int)((ulonglong)param_7 * (ulonglong)param_9);
      puVar6[3] = (int)((ulonglong)param_7 * (ulonglong)param_9 >> 0x20) +
                  param_9 * param_8 + param_7 * param_10;
      if (param_1 != 0) goto LAB_0001c320;
    }
    else {
      puVar6[4] = param_3;
      puVar6[5] = param_4;
      puVar6[6] = param_7;
      puVar6[7] = param_8;
      puVar6[0x12] = param_3;
      puVar6[0x13] = param_4;
      puVar6[2] = (int)((ulonglong)param_7 * (ulonglong)param_9);
      puVar6[3] = (int)((ulonglong)param_7 * (ulonglong)param_9 >> 0x20) +
                  param_9 * param_8 + param_7 * param_10;
    }
    puVar6[1] = 2;
  }
  else {
    puVar6[4] = param_3;
    puVar6[5] = param_4;
    puVar6[6] = param_7;
    puVar6[7] = param_8;
    puVar6[0x12] = param_3;
    puVar6[0x13] = param_4;
    puVar6[1] = 0;
    puVar6[2] = (int)((ulonglong)param_7 * (ulonglong)param_9);
    puVar6[3] = (int)((ulonglong)param_7 * (ulonglong)param_9 >> 0x20) +
                param_9 * param_8 + param_7 * param_10;
  }
LAB_0001c320:
  if (*(int *)(iVar1 + 0x10) != 0) {
    piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar7 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar7);
    *piVar2 = (int)puVar6;
    if (iVar5 == 1) {
      puVar6 = *(undefined4 **)(iVar1 + 0xc);
    }
    else {
      FUN_000266a4();
      puVar6 = *(undefined4 **)(iVar1 + 0xc);
    }
  }
LAB_0001c284:
  piVar2 = puVar6 + 0x10;
  uVar3 = 1;
  do {
    ExclusiveAccess(piVar2);
    bVar7 = *piVar2 == 0;
    if (!bVar7) goto LAB_0001c29c;
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_0001c29c:
  if (!bVar7) {
    FUN_000258e4(piVar2);
    uVar3 = extraout_r2;
    piVar2 = extraout_r3;
  }
  uVar3 = FUN_0001aab0(param_11,param_12,uVar3,piVar2,uVar8);
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = 0;
  if (iVar1 < 0) {
    FUN_00025a80();
    return uVar3;
  }
  return uVar3;
}
