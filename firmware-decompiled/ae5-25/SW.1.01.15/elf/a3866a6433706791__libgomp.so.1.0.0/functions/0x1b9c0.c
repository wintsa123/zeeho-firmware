// 功能：实现 GOMP_loop_guided_next：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_0002fc08、FUN_0002f990、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_0001a72e，根据条件分支处理，包含循环遍历。
// 名称：GOMP_loop_guided_next
// 地址：0x1b9c0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 GOMP_loop_guided_next(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar11 = 1;
  iVar6 = *(int *)(iVar7 + 0xc);
  if (*(int **)(iVar7 + 8) != (int *)0x0) {
    iVar11 = **(int **)(iVar7 + 8);
  }
  piVar10 = (int *)(iVar6 + 0x48);
  iVar9 = *(int *)(iVar6 + 0xc);
  iVar7 = *(int *)(iVar6 + 0x10);
  uVar12 = *(uint *)(iVar6 + 8);
  iVar6 = *(int *)(iVar6 + 0x48);
  do {
    if (iVar6 == iVar9) {
      return 0;
    }
    uVar3 = FUN_0002fc08(iVar9 - iVar6,iVar7);
    uVar4 = FUN_0002f990(uVar3 + iVar11 + -1,iVar11);
    DataMemoryBarrier(0x1b);
    if (uVar4 < uVar12) {
      uVar4 = uVar12;
    }
    iVar5 = uVar4 * iVar7 + iVar6;
    iVar8 = iVar9;
    iVar2 = iVar9;
    if (uVar4 <= uVar3) {
      iVar8 = iVar5;
      iVar2 = iVar5;
    }
    do {
      ExclusiveAccess(piVar10);
      iVar5 = *piVar10;
      if (iVar5 != iVar6) goto LAB_0001a72e;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar2;
LAB_0001a72e:
    DataMemoryBarrier(0x1b);
    if (iVar6 == iVar5) {
      *param_1 = iVar6;
      *param_2 = iVar8;
      return 1;
    }
    iVar6 = iVar5;
  } while( true );
}
