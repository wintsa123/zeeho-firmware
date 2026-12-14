// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、DataMemoryBarrier、syscall、__errno_location、FUN_00020694，操作全局量 DAT_0004223c、DAT_00042238，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026148
// 地址：0x26148
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00026148(undefined4 *param_1,uint param_2)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar8 = param_2;
  if ((int)(param_2 << 0x1f) < 0) {
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_1[0x10] = *param_1;
    iVar7 = *(int *)(iVar7 + 8);
    *(undefined4 *)(iVar7 + 0x520) = 0;
    if (*(int *)(iVar7 + 0x514) == 0) {
      DataMemoryBarrier(0x1b);
      param_1[1] = (param_2 & 0xfffffffb) + 7;
      lVar1 = syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
      if (-1 < lVar1) {
        return;
      }
      piVar2 = __errno_location();
      if (*piVar2 == 0x26) {
        DAT_0004223c = DAT_0004223c & 0xffffff7f;
        DAT_00042238 = DAT_00042238 & 0xffffff7f;
        syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
        return;
      }
      return;
    }
    uVar8 = param_2 & 0xfffffffe;
    FUN_00020694(param_2);
  }
  uVar4 = uVar8 & 0xfffffffb;
  puVar9 = param_1 + 1;
  do {
    uVar6 = DAT_00042448;
    iVar7 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar6 = DAT_00042458;
      iVar7 = DAT_0004245c;
    }
    if (uVar6 != 0 || iVar7 != 0) {
      uVar3 = 0;
      iVar5 = 0;
      do {
        if (uVar8 != *puVar9) goto LAB_000261a0;
        bVar10 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + (uint)bVar10;
      } while (iVar5 != iVar7 || uVar3 != uVar6);
    }
    lVar1 = syscall(0xf0,puVar9,DAT_00042238,uVar8,0);
    if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,puVar9,DAT_00042238,uVar8,0);
    }
LAB_000261a0:
    uVar6 = *puVar9;
    DataMemoryBarrier(0x1b);
    if ((int)(uVar6 << 0x1f) < 0) {
      FUN_00020694(uVar4);
      uVar6 = *puVar9;
      DataMemoryBarrier(0x1b);
    }
    uVar8 = uVar8 | uVar6 & 2;
    if (uVar6 == uVar4 + 8) {
      return;
    }
  } while( true );
}
