// 功能：实现 GOMP_barrier_cancel：处理相关业务逻辑；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、syscall，操作全局量 DAT_0004223c、DAT_00042238，根据条件分支处理，包含循环遍历。
// 名称：GOMP_barrier_cancel
// 地址：0x19e64
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 GOMP_barrier_cancel(void)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(iVar5 + 8);
  piVar7 = (int *)(iVar5 + 0xc0);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar2 = *(uint *)(iVar5 + 0x84) & 0xfffffffc;
  do {
    ExclusiveAccess(piVar7);
    iVar4 = *piVar7;
    bVar10 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar10);
  *piVar7 = iVar4 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar4 + -1 == 0) {
    uVar2 = uVar2 | 1;
  }
  uVar9 = uVar2;
  if ((int)(uVar2 << 0x1f) < 0) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar5 + 0xc0) = *(undefined4 *)(iVar5 + 0x80);
    iVar4 = *(int *)(iVar4 + 8);
    *(undefined4 *)(iVar4 + 0x520) = 0;
    if (*(int *)(iVar4 + 0x514) == 0) {
      DataMemoryBarrier(0x1b);
      *(uint *)(iVar5 + 0x84) = uVar2 + 7;
      lVar1 = syscall(0xf0,iVar5 + 0x84,DAT_0004223c,0x7fffffff);
      if (-1 < lVar1) {
        return 0;
      }
      piVar7 = __errno_location();
      if (*piVar7 == 0x26) {
        DAT_0004223c = DAT_0004223c & 0xffffff7f;
        DAT_00042238 = DAT_00042238 & 0xffffff7f;
        syscall(0xf0,iVar5 + 0x84,DAT_0004223c,0x7fffffff);
        return 0;
      }
      return 0;
    }
    uVar9 = uVar2 & 0xfffffffe;
    FUN_00020694(uVar2);
  }
  if ((int)(uVar9 << 0x1d) < 0) {
    return 1;
  }
  puVar8 = (uint *)(iVar5 + 0x84);
  uVar2 = uVar9;
  do {
    uVar6 = DAT_00042448;
    iVar5 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar6 = DAT_00042458;
      iVar5 = DAT_0004245c;
    }
    if (uVar6 != 0 || iVar5 != 0) {
      uVar3 = 0;
      iVar4 = 0;
      do {
        if (uVar2 != *puVar8) goto LAB_0002638e;
        bVar10 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + (uint)bVar10;
      } while (iVar4 != iVar5 || uVar3 != uVar6);
    }
    lVar1 = syscall(0xf0,puVar8,DAT_00042238,uVar2,0);
    if ((lVar1 < 0) && (piVar7 = __errno_location(), *piVar7 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,puVar8,DAT_00042238,uVar2,0);
    }
LAB_0002638e:
    uVar6 = *puVar8;
    DataMemoryBarrier(0x1b);
    if ((int)(uVar6 << 0x1d) < 0) {
      return 1;
    }
    if ((int)(uVar6 << 0x1f) < 0) {
      FUN_00020694(uVar9);
      uVar6 = *puVar8;
      DataMemoryBarrier(0x1b);
    }
    uVar2 = uVar2 | uVar6 & 2;
    if (uVar9 + 8 == uVar6) {
      return 0;
    }
  } while( true );
}
