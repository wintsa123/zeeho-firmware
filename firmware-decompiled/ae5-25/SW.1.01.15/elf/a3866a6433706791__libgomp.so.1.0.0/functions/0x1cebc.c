// 功能：实现 GOMP_loop_ull_doacross_dynamic_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000253f4、coprocessor_movefromRt、FUN_0001dfb8、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_0001cef8，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_ull_doacross_dynamic_start
// 地址：0x1cebc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
GOMP_loop_ull_doacross_dynamic_start
          (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_000253f4(0);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar3 = *param_2;
    uVar6 = param_2[1];
    puVar5 = *(undefined4 **)(iVar1 + 0xc);
    puVar5[2] = param_3;
    puVar5[3] = param_4;
    *(undefined8 *)(puVar5 + 0x12) = 0;
    *puVar5 = 2;
    puVar5[4] = uVar3;
    puVar5[5] = uVar6;
    puVar5[6] = 1;
    puVar5[7] = 0;
    puVar5[1] = 0;
    FUN_0001dfb8(param_1,param_2,param_3,param_4,0);
    if (*(int *)(iVar1 + 0x10) != 0) {
      piVar2 = (int *)(*(int *)(iVar1 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar7 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar7);
      *piVar2 = *(int *)(iVar1 + 0xc);
      if (iVar4 != 1) {
        FUN_000266a4();
      }
    }
  }
  piVar2 = (int *)(*(int *)(iVar1 + 0xc) + 0x40);
  do {
    ExclusiveAccess(piVar2);
    bVar7 = *piVar2 == 0;
    if (!bVar7) goto LAB_0001cef8;
    bVar7 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar7);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_0001cef8:
  if (!bVar7) {
    FUN_000258e4();
  }
  uVar3 = FUN_0001aab0(param_5,param_6);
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
