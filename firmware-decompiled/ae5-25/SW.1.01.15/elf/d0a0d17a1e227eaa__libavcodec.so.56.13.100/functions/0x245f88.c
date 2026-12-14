// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "dqt: invalid precision "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00245f88
// 地址：0x245f88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00245f88(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r7;
  uint uVar11;
  int iVar12;
  bool bVar13;

  uVar8 = *(uint *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0x18);
  uVar11 = *(uint *)(iVar2 + (uVar8 >> 3));
  uVar6 = uVar8 + 0x10;
  if (uVar5 <= uVar8 + 0x10) {
    uVar6 = uVar5;
  }
  *(uint *)(param_1 + 0x10) = uVar6;
  iVar12 = (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18) << (uVar8 & 7)) >> 0x10) - 2;
  if (0x40 < iVar12) {
    while( true ) {
      uVar11 = *(uint *)(iVar2 + (uVar6 >> 3));
      uVar8 = uVar6 + 4;
      if (uVar5 <= uVar6 + 4) {
        uVar8 = uVar5;
      }
      *(uint *)(param_1 + 0x10) = uVar8;
      uVar6 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) << (uVar6 & 7);
      if (0x1fffffff < uVar6) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"dqt: invalid precision\n");
        return 0xbebbb1b7;
      }
      uVar7 = *(uint *)(iVar2 + (uVar8 >> 3));
      uVar11 = uVar8 + 4;
      if (uVar5 <= uVar8 + 4) {
        uVar11 = uVar5;
      }
      *(uint *)(param_1 + 0x10) = uVar11;
      uVar5 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18) << (uVar8 & 7);
      uVar8 = uVar5 >> 0x1c;
      if (0x3fffffff < uVar5) {
        return 0xffffffff;
      }
      av_log(*(undefined4 *)(param_1 + 4),0x30,"index=%d\n",uVar8);
      bVar13 = uVar6 >> 0x1c != 0;
      uVar6 = *(uint *)(param_1 + 0x18);
      pbVar3 = (byte *)(param_1 + 0x527);
      iVar2 = *(int *)(param_1 + 8);
      if (bVar13) {
        unaff_r7 = 0x10;
      }
      uVar5 = *(uint *)(param_1 + 0x10);
      if (!bVar13) {
        unaff_r7 = 8;
      }
      iVar10 = uVar8 * 0x40;
      do {
        pbVar3 = pbVar3 + 1;
        bVar1 = *pbVar3;
        uVar9 = uVar5 & 7;
        uVar7 = uVar5 + unaff_r7;
        uVar11 = *(uint *)(iVar2 + (uVar5 >> 3));
        uVar5 = uVar7;
        if (uVar6 <= uVar7) {
          uVar5 = uVar6;
        }
        *(uint *)(param_1 + 0x10) = uVar5;
        *(short *)(param_1 + ((uint)bVar1 + iVar10 + 0x14) * 2) =
             (short)(((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                      | uVar11 >> 0x18) << uVar9) >> (0x20U - unaff_r7 & 0xff));
      } while (pbVar3 != (byte *)(param_1 + 0x567));
      unaff_r7 = uVar8 + 0xba;
      iVar12 = iVar12 + -0x41;
      iVar2 = (int)*(short *)(param_1 + ((uint)*(byte *)(param_1 + 0x530) + iVar10 + 0x14) * 2);
      iVar10 = (int)*(short *)(param_1 + ((uint)*(byte *)(param_1 + 0x529) + iVar10 + 0x14) * 2);
      uVar4 = *(undefined4 *)(param_1 + 4);
      if (iVar2 < iVar10) {
        iVar2 = iVar10;
      }
      *(int *)(param_1 + unaff_r7 * 4) = iVar2 >> 1;
      av_log(uVar4,0x30,"qscale[%d]: %d\n",uVar8,iVar2 >> 1);
      if (iVar12 < 0x41) break;
      uVar6 = *(uint *)(param_1 + 0x10);
      uVar5 = *(uint *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 8);
    }
  }
  return 0;
}
