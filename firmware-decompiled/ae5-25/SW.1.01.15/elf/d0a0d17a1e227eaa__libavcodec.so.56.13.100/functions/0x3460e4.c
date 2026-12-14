// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、avpriv_request_sample、FUN_00340694，使用字符串 "Packet too small "，并访问全局量 LAB_0034627c，根据条件分支处理。
// 名称：FUN_003460e4
// 地址：0x3460e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003460e4(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  int iVar14;
  ushort *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  int iVar20;

  iVar17 = *(int *)(param_1 + 0x78);
  iVar14 = *(int *)(param_1 + 0x7c) * iVar17;
  iVar16 = *(int *)(param_4 + 0x18);
  iVar3 = (iVar14 * 8) / 3;
  if (*(int *)(param_4 + 0x1c) < iVar3) {
    av_log(param_1,0x10,"Packet too small\n");
    iVar3 = -0x41444e49;
  }
  else {
    if (iVar3 < *(int *)(param_4 + 0x1c)) {
      avpriv_request_sample(param_1,"(Probably) padded data",iVar14 * -0x55555550);
    }
    iVar3 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar3) {
      puVar15 = (ushort *)*param_2;
      iVar14 = -(iVar17 / 2) + (int)param_2[9] / 2;
      iVar10 = -(iVar17 / 2) + (int)param_2[10] / 2;
      iVar3 = *(int *)(param_1 + 0x7c);
      iVar18 = (int)param_2[8] / 2 - iVar17;
      puVar9 = (ushort *)param_2[1];
      iVar16 = iVar16 + 0x10;
      param_2[0x16] = 1;
      puVar19 = puVar15 + iVar17;
      param_2[0x15] = 1;
      iVar20 = 0;
      puVar11 = (ushort *)param_2[2];
      do {
        do {
          uVar6 = *(uint *)(iVar16 + -0x10);
          uVar4 = *(uint *)(iVar16 + -0xc);
          uVar1 = uVar6 >> 8 & 0xff;
          uVar7 = (uVar6 >> 0x10 & 0xff) << 8;
          uVar2 = uVar4 >> 8 & 0xff;
          uVar8 = (uVar4 >> 0x10 & 0xff) << 8;
          puVar5 = puVar9 + 1;
          *puVar9 = (ushort)((uVar6 << 0x18) >> 0x10) | (ushort)uVar1 & 0xffc0;
          puVar13 = puVar15 + 2;
          *puVar15 = (ushort)((uVar1 << 0x10 | uVar7 & 0xfffff000) >> 6);
          puVar9 = puVar11 + 1;
          *puVar11 = (ushort)((uVar7 | uVar6 >> 0x18 & 0xffffffc) << 4);
          puVar15[1] = (ushort)((uVar4 << 0x18) >> 0x10) | (ushort)uVar2 & 0xffc0;
          if (puVar19 <= puVar13) {
            iVar20 = iVar20 + 1;
            puVar13 = puVar13 + iVar18;
            puVar19 = puVar13 + iVar17;
            puVar5 = puVar5 + iVar14;
            puVar9 = puVar9 + iVar10;
            if (iVar3 <= iVar20) goto LAB_0034627c;
          }
          uVar7 = *(uint *)(iVar16 + -8);
          puVar11 = puVar5 + 1;
          *puVar5 = (ushort)((uVar2 << 0x10 | uVar8 & 0xfffff000) >> 6);
          uVar1 = uVar7 >> 8 & 0xff;
          uVar2 = (uVar7 >> 0x10 & 0xff) << 8;
          puVar5 = puVar13 + 2;
          *puVar13 = (ushort)((uVar8 | uVar4 >> 0x18 & 0xffffffc) << 4);
          puVar12 = puVar9 + 1;
          *puVar9 = (ushort)((uVar7 << 0x18) >> 0x10) | (ushort)uVar1 & 0xffc0;
          puVar13[1] = (ushort)((uVar1 << 0x10 | uVar2 & 0xfffff000) >> 6);
          if (puVar19 <= puVar5) {
            iVar20 = iVar20 + 1;
            puVar5 = puVar5 + iVar18;
            puVar19 = puVar5 + iVar17;
            puVar11 = puVar11 + iVar14;
            puVar12 = puVar12 + iVar10;
            if (iVar3 <= iVar20) goto LAB_0034627c;
          }
          uVar8 = *(uint *)(iVar16 + -4);
          iVar16 = iVar16 + 0x10;
          puVar9 = puVar11 + 1;
          *puVar11 = (ushort)((uVar2 | uVar7 >> 0x18 & 0xffffffc) << 4);
          uVar1 = uVar8 >> 8 & 0xff;
          uVar2 = (uVar8 >> 0x10 & 0xff) << 8;
          puVar15 = puVar5 + 2;
          *puVar5 = (ushort)((uVar8 << 0x18) >> 0x10) | (ushort)uVar1 & 0xffc0;
          puVar11 = puVar12 + 1;
          *puVar12 = (ushort)((uVar1 << 0x10 | uVar2 & 0xfffff000) >> 6);
          puVar5[1] = (ushort)((uVar2 | uVar8 >> 0x18 & 0xffffffc) << 4);
        } while (puVar15 < puVar19);
        iVar20 = iVar20 + 1;
        puVar15 = puVar15 + iVar18;
        puVar19 = puVar15 + iVar17;
        puVar9 = puVar9 + iVar14;
        puVar11 = puVar11 + iVar10;
      } while (iVar20 < iVar3);
LAB_0034627c:
      *param_3 = 1;
      iVar3 = *(int *)(param_4 + 0x1c);
    }
  }
  return iVar3;
}
