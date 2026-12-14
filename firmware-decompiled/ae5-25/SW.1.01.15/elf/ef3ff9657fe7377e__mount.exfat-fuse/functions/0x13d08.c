// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013c28、FUN_000135f4、FUN_0001304e、SBORROW4、FUN_000149c0，使用字符串 "attempted to shrink uncached directory"，并访问全局量 LAB_00013d24，根据条件分支处理。
// 名称：FUN_00013d08
// 地址：0x13d08
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_00013d08(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  longlong lVar14;
  int iVar15;
  int *piVar16;

  iVar7 = *param_2;
  uVar8 = param_2[8];
  iVar11 = param_2[9];
  *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
  iVar15 = param_1;
  piVar16 = param_2;
  iVar1 = FUN_00013c28();
  if (iVar1 != 0) {
LAB_00013d24:
    FUN_000135f4(param_1,iVar7);
    return iVar1;
  }
  FUN_0001304e(param_2);
  if ((int)((uint)*(ushort *)(iVar7 + 0x2c) << 0x1b) < 0) {
    if ((int)((uint)*(byte *)(iVar7 + 0x2f) << 0x1e) < 0) {
      iVar3 = *(int *)(iVar7 + 4);
      for (iVar4 = iVar3; iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
        uVar5 = *(uint *)(iVar4 + 0x20);
        iVar12 = *(int *)(iVar4 + 0x24);
        if ((int)((iVar11 - iVar12) - (uint)(uVar8 < uVar5)) < 0 !=
            (SBORROW4(iVar11,iVar12) != SBORROW4(iVar11 - iVar12,(uint)(uVar8 < uVar5))))
        goto LAB_00013e3e;
        iVar6 = *(int *)(iVar3 + 0x24);
        bVar13 = *(uint *)(iVar3 + 0x20) < uVar5;
        if ((int)((iVar6 - iVar12) - (uint)bVar13) < 0 !=
            (SBORROW4(iVar6,iVar12) != SBORROW4(iVar6 - iVar12,(uint)bVar13))) {
          iVar3 = iVar4;
        }
      }
      if (iVar3 == 0) {
        uVar8 = 0;
        iVar1 = 0;
      }
      else {
        uVar8 = *(uint *)(iVar3 + 0x20);
        iVar1 = *(int *)(iVar3 + 0x24);
        if (iVar1 < 0) {
          bVar13 = 0xffffffe0 < uVar8;
          uVar8 = uVar8 + 0x1f;
          iVar1 = iVar1 + (uint)bVar13;
        }
        uVar9 = uVar8 >> 5 | iVar1 << 0x1b;
        uVar10 = uVar9 + 2;
        iVar11 = FUN_000149c0(iVar3 + 0x40);
        uVar5 = (iVar11 + 0xeU) / 0xf;
        uVar8 = uVar10 + uVar5;
        iVar1 = (iVar1 >> 5) + (uint)(0xfffffffd < uVar9) + (uint)CARRY4(uVar10,uVar5);
      }
      iVar11 = (1 << *(sbyte *)(*(int *)(param_1 + 4) + 0x6c)) <<
               *(sbyte *)(*(int *)(param_1 + 4) + 0x6d);
      lVar14 = FUN_00015138((iVar11 - 1U) + uVar8 * 0x20,
                            (iVar11 >> 0x1f) + -1 + (uint)(iVar11 != 0) +
                            (iVar1 << 5 | uVar8 >> 0x1b) + (uint)CARRY4(iVar11 - 1U,uVar8 * 0x20),
                            iVar11,iVar11 >> 0x1f,iVar15,piVar16,param_3);
      lVar14 = lVar14 * iVar11;
      if (lVar14 == 0) {
        lVar14 = (longlong)iVar11;
      }
      if (lVar14 == *(longlong *)(iVar7 + 0x30)) {
        *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) | 8;
      }
      else {
        iVar1 = FUN_00011d64(param_1,iVar7,(int)lVar14,(int)((ulonglong)lVar14 >> 0x20),1);
LAB_00013e3e:
        *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) | 8;
        if (iVar1 != 0) {
          FUN_00013b28(param_1,iVar7);
          goto LAB_00013d24;
        }
      }
      FUN_00013cec(iVar7);
      iVar1 = FUN_00013b28(param_1,iVar7);
      goto LAB_00013d24;
    }
    pcVar2 = "attempted to shrink uncached directory";
  }
  else {
    pcVar2 = "attempted to shrink a file";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00012684(pcVar2);
}
