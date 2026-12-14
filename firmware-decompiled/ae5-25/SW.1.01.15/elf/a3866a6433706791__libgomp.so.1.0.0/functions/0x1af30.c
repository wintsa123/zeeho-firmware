// 功能：实现 GOMP_loop_guided_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000253f4、coprocessor_movefromRt、SBORROW4、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_0001a72e，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_guided_start
// 地址：0x1af30
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
GOMP_loop_guided_start
          (int param_1,int param_2,uint param_3,undefined4 param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = FUN_000253f4(0);
  if (iVar5 != 0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    bVar14 = param_3 == 0;
    uVar12 = param_3;
    if (0 < (int)param_3) {
      uVar12 = param_1 - param_2;
      bVar14 = param_1 == param_2;
    }
    bVar13 = 0 < (int)param_3 && SBORROW4(param_1,param_2);
    if (!bVar14 && (int)uVar12 < 0 == bVar13) {
      param_2 = param_1;
    }
    puVar8 = *(undefined4 **)(iVar5 + 0xc);
    puVar8[2] = param_4;
    *puVar8 = 3;
    if ((bVar14 || (int)uVar12 < 0 != bVar13) &&
       (((uint)(param_1 < param_2) & param_3 >> 0x1f) != 0)) {
      param_2 = param_1;
    }
    puVar8[3] = param_2;
    puVar8[4] = param_3;
    puVar8[0x12] = param_1;
    if (*(int *)(iVar5 + 0x10) != 0) {
      piVar6 = (int *)(*(int *)(iVar5 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar14 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar14);
      *piVar6 = (int)puVar8;
      if (iVar5 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar11 = 1;
  iVar5 = *(int *)(iVar7 + 0xc);
  if (*(int **)(iVar7 + 8) != (int *)0x0) {
    iVar11 = **(int **)(iVar7 + 8);
  }
  piVar6 = (int *)(iVar5 + 0x48);
  iVar10 = *(int *)(iVar5 + 0xc);
  iVar7 = *(int *)(iVar5 + 0x10);
  uVar12 = *(uint *)(iVar5 + 8);
  iVar5 = *(int *)(iVar5 + 0x48);
  do {
    if (iVar5 == iVar10) {
      return 0;
    }
    uVar2 = FUN_0002fc08(iVar10 - iVar5,iVar7);
    uVar3 = FUN_0002f990(uVar2 + iVar11 + -1,iVar11);
    DataMemoryBarrier(0x1b);
    if (uVar3 < uVar12) {
      uVar3 = uVar12;
    }
    iVar4 = uVar3 * iVar7 + iVar5;
    iVar9 = iVar10;
    iVar1 = iVar10;
    if (uVar3 <= uVar2) {
      iVar9 = iVar4;
      iVar1 = iVar4;
    }
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      if (iVar4 != iVar5) goto LAB_0001a72e;
      bVar14 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar14);
    *piVar6 = iVar1;
LAB_0001a72e:
    DataMemoryBarrier(0x1b);
    if (iVar5 == iVar4) {
      *param_5 = iVar5;
      *param_6 = iVar9;
      return 1;
    }
    iVar5 = iVar4;
  } while( true );
}
