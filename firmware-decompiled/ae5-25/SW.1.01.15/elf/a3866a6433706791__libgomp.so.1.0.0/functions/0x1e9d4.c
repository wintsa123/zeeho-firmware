// 功能：实现 GOMP_sections2_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000253f4、FUN_0002407c、coprocessor_movefromRt、FUN_00023f58、GOMP_taskgroup_reduction_register，操作全局量 LAB_0001eac4、LAB_0001ea9e，根据条件分支处理，包含循环遍历。
// 名称：GOMP_sections2_start
// 地址：0x1e9d4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 GOMP_sections2_start(int param_1,int param_2,size_t *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  size_t sVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_20;
  undefined1 auStack_1c [8];

  if (param_2 == 0) {
    iVar2 = FUN_000253f4(0);
    if (iVar2 == 0) goto LAB_0001eac4;
  }
  else {
    FUN_0002407c();
    iVar2 = FUN_000253f4(0);
    if (iVar2 == 0) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      FUN_00023f58(param_2,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x54));
LAB_0001eac4:
      if (param_3 != (size_t *)0x0) {
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *param_3 = *(size_t *)(*(int *)(iVar2 + 0xc) + 0x20);
      }
      goto LAB_0001ea9e;
    }
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = 1;
  puVar8 = *(undefined4 **)(iVar2 + 0xc);
  puVar8[3] = param_1 + 1U;
  *puVar8 = 2;
  puVar8[2] = 1;
  puVar8[4] = 1;
  puVar8[0x12] = 1;
  if (*(uint **)(iVar2 + 8) != (uint *)0x0) {
    uVar7 = **(uint **)(iVar2 + 8);
  }
  puVar8[1] = (uint)((param_1 + 1U | uVar7) < 0x8000);
  if (param_2 != 0) {
    GOMP_taskgroup_reduction_register(param_2);
    *(undefined1 *)(*(int *)(*(int *)(iVar2 + 0x30) + 0x14) + 0x1a) = 1;
    *(int *)(*(int *)(iVar2 + 0xc) + 0x54) = param_2;
  }
  if (param_3 != (size_t *)0x0) {
    sVar6 = *param_3;
    if (sVar6 < 0x29) {
      pvVar5 = memset((void *)(*(int *)(iVar2 + 0xc) + 0x58),0,sVar6);
      *param_3 = (size_t)pvVar5;
    }
    else {
      iVar9 = *(int *)(iVar2 + 0xc);
      sVar6 = FUN_00019d9c(sVar6);
      *(size_t *)(iVar9 + 0x20) = sVar6;
      *param_3 = sVar6;
    }
  }
  if (*(int *)(iVar2 + 0x10) != 0) {
    piVar3 = (int *)(*(int *)(iVar2 + 0x10) + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar9 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *(int *)(iVar2 + 0xc);
    if (iVar9 != 1) {
      FUN_000266a4();
    }
  }
LAB_0001ea9e:
  iVar2 = FUN_0001a580(&local_20,auStack_1c);
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar4 = local_20;
  }
  return uVar4;
}
