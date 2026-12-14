// 功能：实现 GOMP_loop_doacross_guided_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000253f4、coprocessor_movefromRt、FUN_0001dc00、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_0001a72e，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_doacross_guided_start
// 地址：0x1b890
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
GOMP_loop_doacross_guided_start
          (undefined4 param_1,uint *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar11 = param_4;
  iVar6 = FUN_000253f4(0);
  if (iVar6 != 0) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar13 = *param_2;
    puVar9 = *(undefined4 **)(iVar6 + 0xc);
    puVar9[2] = param_3;
    puVar9[3] = uVar13 & ~((int)uVar13 >> 0x1f);
    puVar9[0x12] = 0;
    *puVar9 = 3;
    puVar9[4] = 1;
    FUN_0001dc00(param_1,param_2,param_3,0,piVar11);
    if (*(int *)(iVar6 + 0x10) != 0) {
      piVar11 = (int *)(*(int *)(iVar6 + 0x10) + 0x50);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar7 = *piVar11;
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = *(int *)(iVar6 + 0xc);
      if (iVar7 != 1) {
        FUN_000266a4();
      }
    }
  }
  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar12 = 1;
  iVar6 = *(int *)(iVar7 + 0xc);
  if (*(int **)(iVar7 + 8) != (int *)0x0) {
    iVar12 = **(int **)(iVar7 + 8);
  }
  piVar11 = (int *)(iVar6 + 0x48);
  iVar10 = *(int *)(iVar6 + 0xc);
  iVar7 = *(int *)(iVar6 + 0x10);
  uVar13 = *(uint *)(iVar6 + 8);
  iVar6 = *(int *)(iVar6 + 0x48);
  do {
    if (iVar6 == iVar10) {
      return 0;
    }
    uVar3 = FUN_0002fc08(iVar10 - iVar6,iVar7);
    uVar4 = FUN_0002f990(uVar3 + iVar12 + -1,iVar12);
    DataMemoryBarrier(0x1b);
    if (uVar4 < uVar13) {
      uVar4 = uVar13;
    }
    iVar5 = uVar4 * iVar7 + iVar6;
    iVar8 = iVar10;
    iVar2 = iVar10;
    if (uVar4 <= uVar3) {
      iVar8 = iVar5;
      iVar2 = iVar5;
    }
    do {
      ExclusiveAccess(piVar11);
      iVar5 = *piVar11;
      if (iVar5 != iVar6) goto LAB_0001a72e;
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = iVar2;
LAB_0001a72e:
    DataMemoryBarrier(0x1b);
    if (iVar6 == iVar5) {
      *param_4 = iVar6;
      *param_5 = iVar8;
      return 1;
    }
    iVar6 = iVar5;
  } while( true );
}
