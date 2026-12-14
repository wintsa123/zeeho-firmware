// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0010dea8，根据条件分支处理，读写参数对象字段，使用常量 0x10c0、0x2cc、0x10b0。
// 名称：FUN_0010ddf0
// 地址：0x10ddf0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0010ddf0(int param_1)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  iVar9 = *(int *)(param_1 + 0x10c0);
  iVar5 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x10ac);
  iVar7 = *(int *)(param_1 + 0x2d0);
  *(char *)(*(int *)(param_1 + 0x674) + iVar5) = (char)*(undefined4 *)(param_1 + 0x764);
  if (*(int *)(param_1 + 0xdcc) == 1) {
    if (*(int *)(param_1 + 0x288) != 0) {
LAB_0010dea8:
      *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar5 * 4) = 0x3040;
      return;
    }
  }
  else {
    if (*(int *)(param_1 + 0x10b8) == 0) {
      if (*(int *)(param_1 + 0xdcc) == 0) {
        uVar8 = *(ushort *)(param_1 + 0xdd0);
        sVar3 = *(short *)(param_1 + 0xdd4);
      }
      else {
        iVar12 = *(int *)(param_1 + 0xd7c);
        iVar6 = iVar5 * 4;
        iVar10 = *(int *)(param_1 + 0xdd0);
        uVar4 = *(undefined4 *)(param_1 + 0xdd4);
        iVar13 = *(int *)(param_1 + 0xd84);
        iVar15 = *(int *)(param_1 + 0xdd8);
        iVar14 = *(int *)(param_1 + 0x680);
        uVar11 = *(undefined4 *)(param_1 + 0xddc);
        *(short *)(iVar12 + iVar5 * 4) = (short)iVar10;
        sVar3 = (short)uVar4;
        *(short *)(iVar12 + iVar6 + 2) = sVar3;
        iVar10 = iVar10 + iVar15;
        uVar1 = *(undefined1 *)(param_1 + 0xe10);
        sVar2 = (short)uVar11;
        sVar3 = sVar3 + sVar2;
        *(short *)(iVar13 + iVar5 * 4) = (short)iVar15;
        *(short *)(iVar13 + iVar6 + 2) = sVar2;
        uVar8 = (ushort)iVar10 & 1 | (ushort)(iVar10 >> 1);
        *(undefined1 *)(iVar14 + iVar6 + 1) = uVar1;
        *(undefined1 *)(*(int *)(param_1 + 0x680) + iVar5 * 4) = uVar1;
        uVar1 = *(undefined1 *)(param_1 + 0xe14);
        *(undefined1 *)(*(int *)(param_1 + 0x680) + iVar6 + 3) = uVar1;
        *(undefined1 *)(iVar6 + *(int *)(param_1 + 0x680) + 2) = uVar1;
      }
    }
    else {
      sVar3 = 0;
      uVar8 = 0;
    }
    iVar6 = *(int *)(param_1 + 0x660);
    iVar15 = iVar9 * 4 + 4;
    iVar13 = iVar9 + 1 + iVar7;
    iVar7 = iVar7 + iVar9;
    iVar10 = *(int *)(param_1 + 0x288);
    *(ushort *)(iVar6 + iVar9 * 4) = uVar8;
    *(short *)(iVar9 * 4 + iVar6 + 2) = sVar3;
    *(ushort *)(iVar6 + iVar15) = uVar8;
    *(short *)(iVar6 + iVar15 + 2) = sVar3;
    *(ushort *)(iVar6 + iVar7 * 4) = uVar8;
    *(short *)(iVar6 + iVar7 * 4 + 2) = sVar3;
    *(ushort *)(iVar6 + iVar13 * 4) = uVar8;
    *(short *)(iVar6 + iVar13 * 4 + 2) = sVar3;
    if (iVar10 != 0) {
      if (*(int *)(param_1 + 0xdcc) == 1) goto LAB_0010dea8;
      if (*(int *)(param_1 + 0x10b8) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar5 * 4) = 0x3008;
        return;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar5 * 4) = 1;
    }
  }
  return;
}
