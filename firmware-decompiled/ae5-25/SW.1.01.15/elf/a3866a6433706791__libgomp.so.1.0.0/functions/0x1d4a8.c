// 功能：实现 GOMP_loop_ull_doacross_start：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、FUN_000253f4、FUN_0001c0f8、FUN_0001dfb8、FUN_0002407c，操作全局量 LAB_0001d58a，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_ull_doacross_start
// 地址：0x1d4a8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_loop_ull_doacross_start
               (undefined4 param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               int param_9,undefined4 *param_10)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = param_10;
  iVar6 = param_9;
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)(iVar7 + 0x2c) = 0;
  if (param_9 == 0) {
    iVar6 = FUN_000253f4(0);
    if (iVar6 == 0) goto LAB_0001d58a;
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = FUN_0001c0f8(param_3,&param_5);
      uVar9 = *(undefined4 *)((int)param_2 + 4);
      puVar8 = *(undefined4 **)(iVar7 + 0xc);
      puVar8[4] = *(undefined4 *)param_2;
      puVar8[5] = uVar9;
      *(undefined8 *)(puVar8 + 0x12) = 0;
      puVar8[6] = 1;
      puVar8[7] = 0;
      *puVar8 = uVar4;
      puVar8[1] = 0;
      puVar8[2] = param_5;
      puVar8[3] = param_6;
      FUN_0001dfb8(param_1,param_2,param_5,param_6,0);
    }
    else {
      uVar9 = *puVar2;
      uVar4 = FUN_0001c0f8(param_3,&param_5);
      puVar8 = *(undefined4 **)(iVar7 + 0xc);
      *(undefined8 *)(puVar8 + 4) = *param_2;
      *(undefined8 *)(puVar8 + 0x12) = 0;
      *puVar8 = uVar4;
      puVar8[1] = 0;
      puVar8[2] = param_5;
      puVar8[3] = param_6;
      puVar8[6] = 1;
      puVar8[7] = 0;
      FUN_0001dfb8(param_1,param_2,param_5,param_6,uVar9);
    }
  }
  else {
    FUN_0002407c();
    iVar3 = FUN_000253f4(0);
    if (iVar3 == 0) {
      FUN_00023f58(iVar6,*(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x54));
      goto LAB_0001d58a;
    }
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = FUN_0001c0f8(param_3,&param_5);
      uVar9 = *(undefined4 *)((int)param_2 + 4);
      puVar8 = *(undefined4 **)(iVar7 + 0xc);
      puVar8[4] = *(undefined4 *)param_2;
      puVar8[5] = uVar9;
      *(undefined8 *)(puVar8 + 0x12) = 0;
      puVar8[6] = 1;
      puVar8[7] = 0;
      *puVar8 = uVar4;
      puVar8[1] = 0;
      puVar8[2] = param_5;
      puVar8[3] = param_6;
      FUN_0001dfb8(param_1,param_2,param_5,param_6,0);
    }
    else {
      uVar9 = *puVar2;
      uVar4 = FUN_0001c0f8(param_3,&param_5);
      puVar8 = *(undefined4 **)(iVar7 + 0xc);
      *(undefined8 *)(puVar8 + 4) = *param_2;
      *(undefined8 *)(puVar8 + 0x12) = 0;
      *puVar8 = uVar4;
      puVar8[1] = 0;
      puVar8[2] = param_5;
      puVar8[3] = param_6;
      puVar8[6] = 1;
      puVar8[7] = 0;
      FUN_0001dfb8(param_1,param_2,param_5,param_6,uVar9);
    }
    GOMP_taskgroup_reduction_register(iVar6);
    *(undefined1 *)(*(int *)(*(int *)(iVar7 + 0x30) + 0x14) + 0x1a) = 1;
    *(int *)(*(int *)(iVar7 + 0xc) + 0x54) = iVar6;
  }
  if (*(int *)(iVar7 + 0x10) != 0) {
    piVar5 = (int *)(*(int *)(iVar7 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *(int *)(iVar7 + 0xc);
    if (iVar6 != 1) {
      FUN_000266a4();
    }
  }
LAB_0001d58a:
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *(undefined4 *)(*(int *)(*(int *)(iVar7 + 0xc) + 0x20) + 0x28);
  }
  GOMP_loop_ull_maybe_nonmonotonic_runtime_next(param_7,param_8);
  return;
}
