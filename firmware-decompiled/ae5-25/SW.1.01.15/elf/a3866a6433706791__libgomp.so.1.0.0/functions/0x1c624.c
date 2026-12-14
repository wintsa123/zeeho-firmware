// 功能：实现 GOMP_loop_ull_ordered_static_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_000253f4、FUN_0001daa8、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_0001c6c0、LAB_0001c68c，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_ull_ordered_static_start
// 地址：0x1c624
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool GOMP_loop_ull_ordered_static_start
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

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar5 + 0x2c) = 0;
  iVar1 = FUN_000253f4(1);
  if (iVar1 == 0) goto LAB_0001c6c0;
  bVar6 = param_4 <= param_6;
  if (param_6 == param_4) {
    bVar6 = param_3 <= param_5;
  }
  uVar3 = param_1 & 1;
  puVar4 = *(undefined4 **)(iVar5 + 0xc);
  if (bVar6) {
    uVar3 = 0;
  }
  puVar4[2] = param_9;
  puVar4[3] = param_10;
  *puVar4 = 1;
  if (uVar3 == 0) {
    bVar6 = param_6 <= param_4;
    if (param_4 == param_6) {
      bVar6 = param_5 <= param_3;
    }
    uVar3 = (param_1 ^ 1) & 1;
    if (bVar6) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      puVar4[0x12] = param_3;
      puVar4[0x13] = param_4;
      puVar4[1] = 0;
      puVar4[4] = param_5;
      puVar4[5] = param_6;
      puVar4[6] = param_7;
      puVar4[7] = param_8;
      if (param_1 != 0) goto LAB_0001c68c;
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
LAB_0001c68c:
  FUN_0001daa8();
  if (*(int *)(iVar5 + 0x10) != 0) {
    piVar2 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar6 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar6);
    *piVar2 = *(int *)(iVar5 + 0xc);
    if (iVar1 != 1) {
      FUN_000266a4();
    }
  }
LAB_0001c6c0:
  iVar1 = FUN_0001a758(param_11,param_12);
  return iVar1 == 0;
}
