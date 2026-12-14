// 功能：提交异步执行：分配 async_entry 并初始化 func/data/cookie，关中断加入全局与域链表并 queue_work_on 调度，分配失败时同步直调。
// 名称：__async_schedule
// 地址：0xc0431690
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __async_schedule(code *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 uStack_20;

  uStack_20 = param_4;
  piVar5 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2088020);
  if ((piVar5 == (int *)0x0) || (0x8000 < _DAT_c0838508)) {
    kfree();
    iVar3 = DAT_c0809274;
    uVar2 = DAT_c0809270;
    disableIRQinterrupts();
    bVar10 = 0xfffffffe < DAT_c0809270;
    DAT_c0809270 = DAT_c0809270 + 1;
    DAT_c0809274 = DAT_c0809274 + (uint)bVar10;
    (*param_1)(param_2,DAT_c0809274,uVar2,iVar3);
    return CONCAT44(iVar3,uVar2);
  }
  piVar6 = piVar5 + 2;
  *piVar5 = (int)piVar5;
  piVar5[0xb] = param_2;
  piVar5[2] = (int)piVar6;
  piVar5[1] = (int)piVar5;
  piVar5[10] = (int)param_1;
  piVar5[0xc] = param_3;
  piVar5[3] = (int)piVar6;
  piVar5[7] = -0x3fbcea2b;
  piVar5[4] = -0x20;
  piVar5[5] = (int)(piVar5 + 5);
  piVar5[6] = (int)(piVar5 + 5);
  iVar3 = DAT_c0809274;
  uVar2 = DAT_c0809270;
  disableIRQinterrupts();
  piVar7 = *(int **)(param_3 + 4);
  *piVar5 = param_3;
  piVar5[1] = (int)piVar7;
  iVar8 = DAT_c0809270 + 1;
  *(int **)(param_3 + 4) = piVar5;
  iVar9 = DAT_c0809274 + (uint)(0xfffffffe < DAT_c0809270);
  piVar5[8] = DAT_c0809270;
  piVar5[9] = DAT_c0809274;
  *piVar7 = (int)piVar5;
  piVar7 = DAT_c0809264;
  DAT_c0809270 = iVar8;
  DAT_c0809274 = iVar9;
  if ((int)((uint)*(byte *)(param_3 + 8) << 0x1f) < 0) {
    piVar5[2] = (int)&DAT_c0809260;
    piVar4 = piVar6;
    piVar5[3] = (int)DAT_c0809264;
    DAT_c0809264 = piVar4;
    *piVar7 = (int)piVar6;
  }
  uVar1 = DAT_c0800848;
  HintPreloadData(0xc0838508);
  do {
    ExclusiveAccess(0xc0838508);
    bVar10 = (bool)hasExclusiveAccess(0xc0838508);
  } while (!bVar10);
  iVar8 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  _DAT_c0838508 = _DAT_c0838508 + 1;
  *(uint *)(iVar8 + 0xc) = *(uint *)(iVar8 + 0xc) | 0x4000;
  queue_work_on(1,uVar1,piVar5 + 4);
  return CONCAT44(iVar3,uVar2);
}
