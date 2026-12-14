// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00099df8、FUN_00047da0，操作全局量 LAB_0001f262，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f22c
// 地址：0x1f22c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f2bc) */

undefined4 FUN_0001f22c(uint *param_1,int param_2,int param_3,int *param_4,int param_5,uint param_6)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined **ppuVar8;
  int iVar9;
  int iVar10;
  bool bVar11;

  ppuVar8 = &__DT_PLTGOT;
  if (*(int *)(param_2 + 0x52c) == 2) {
    iVar9 = 8;
    param_5 = (int)(param_5 + 7U & param_5 >> 0x20) >> 3;
    iVar10 = (int)*(short *)(param_4[1] + (uint)*(byte *)(param_2 + 0x530) * 2);
    if ((param_6 & 0x100000) != 0) {
      ppuVar8 = (undefined **)0x1;
      goto LAB_0001f262;
    }
  }
  else {
    bVar11 = (param_6 & 0x100000) != 0;
    iVar9 = 1;
    if (bVar11) {
      ppuVar8 = (undefined **)0x1;
    }
    iVar10 = (int)*(short *)(*param_4 + (uint)*(byte *)(param_2 + 0x530) * 2);
    if (bVar11) goto LAB_0001f262;
  }
  uVar7 = 0;
  uVar5 = param_1[1];
  uVar3 = 1 - uVar5;
  if ((int)uVar3 < 1) {
    uVar3 = *param_1;
  }
  else {
    if (uVar3 != 0x20) {
      uVar7 = *param_1 << (uVar3 & 0xff);
    }
    uVar3 = FUN_00099df8(param_1 + 2);
    uVar5 = param_1[1] + 0x20;
    *param_1 = uVar3;
  }
  param_1[1] = uVar5 - 1;
  ppuVar8 = (undefined **)
            (uint)((*(uint *)(ppuVar8[0x117] + 4) & (uVar3 >> (uVar5 - 1 & 0xff) | uVar7) & 0xffff)
                  != 0);
LAB_0001f262:
  iVar6 = 0;
  while( true ) {
    ppuVar1 = ppuVar8;
    if (iVar6 != 0) {
      ppuVar1 = (undefined **)0x0;
    }
    iVar4 = *(int *)(param_2 + 0x534) * iVar6;
    iVar6 = iVar6 + 1;
    iVar4 = FUN_00047da0(*(undefined4 *)(param_3 + 0x30),param_1,
                         *(int *)(param_2 + 0x50c) + iVar4 * 4,iVar10,param_5,ppuVar1);
    if (iVar4 != 0) break;
    if (iVar6 == iVar9) {
      return 0;
    }
  }
  uVar2 = 0x4002;
  if (iVar4 != 5) {
    uVar2 = 0;
  }
  return uVar2;
}
