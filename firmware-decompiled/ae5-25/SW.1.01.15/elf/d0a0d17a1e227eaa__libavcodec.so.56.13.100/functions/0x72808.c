// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "bap %d is invalid in plain AC-3 "，并访问全局量 DAT_005ecfd8，按多分支选择处理路径。
// 名称：FUN_00072808
// 地址：0x72808
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00072808(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;

  iVar2 = param_1 + param_2 * 4;
  iVar10 = *(int *)(iVar2 + 0xb008);
  iVar4 = *(int *)(iVar2 + 0xb024);
  iVar12 = param_2 * 0x100 + 0xb878 + param_1;
  bVar1 = true;
  if ((param_2 != 0) && (bVar1 = false, *(int *)(iVar2 + 0xd3d0) != 0)) {
    bVar1 = true;
  }
  if (iVar10 < iVar4) {
    pbVar8 = (byte *)(iVar10 + -1 + iVar12);
    pbVar9 = (byte *)(param_2 * 0x100 + 0xb070 + iVar10 + -1 + param_1);
    piVar11 = (int *)(param_1 + param_2 * 0x400 + 0xd640 + iVar10 * 4);
    do {
      pbVar8 = pbVar8 + 1;
      uVar6 = (uint)*pbVar8;
      switch(uVar6) {
      case 0:
        iVar2 = 0;
        if (bVar1) {
          iVar2 = param_1 + 0xd3ec;
          uVar6 = *(uint *)(param_1 + 0xd4ec);
          uVar13 = *(int *)(iVar2 + (uVar6 - 0x37 & 0x3f) * 4) +
                   *(int *)(iVar2 + (uVar6 - 0x18 & 0x3f) * 4);
          *(uint *)(iVar2 + (uVar6 & 0x3f) * 4) = uVar13;
          *(uint *)(param_1 + 0xd4ec) = uVar6 + 1;
          iVar2 = ((uVar13 >> 8) * 0xb5 >> 8) - 0x5a8000;
        }
        break;
      case 1:
        if (param_3[5] == 0) {
          uVar13 = *(uint *)(param_1 + 0x10);
          uVar6 = *(uint *)(*(int *)(param_1 + 8) + (uVar13 >> 3));
          iVar10 = (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18) << (uVar13 & 7)) >> 0x1b) * 0xc;
          uVar6 = *(uint *)(param_1 + 0x18);
          if (uVar13 + 5 <= *(uint *)(param_1 + 0x18)) {
            uVar6 = uVar13 + 5;
          }
          *(uint *)(param_1 + 0x10) = uVar6;
          iVar2 = *(int *)(&DAT_005ecfd8 + iVar10);
          param_3[1] = *(undefined4 *)(&DAT_005ecfdc + iVar10);
          uVar5 = *(undefined4 *)(&DAT_005ecfe0 + iVar10);
          param_3[5] = 2;
          *param_3 = uVar5;
        }
        else {
          iVar2 = param_3[5] + -1;
          param_3[5] = iVar2;
          iVar2 = param_3[iVar2];
        }
        break;
      case 2:
        iVar2 = param_3[6];
        if (iVar2 == 0) {
          uVar13 = *(uint *)(param_1 + 0x10);
          uVar6 = *(uint *)(*(int *)(param_1 + 8) + (uVar13 >> 3));
          iVar10 = (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                     uVar6 >> 0x18) << (uVar13 & 7)) >> 0x19) * 0xc;
          uVar6 = *(uint *)(param_1 + 0x18);
          if (uVar13 + 7 <= *(uint *)(param_1 + 0x18)) {
            uVar6 = uVar13 + 7;
          }
          *(uint *)(param_1 + 0x10) = uVar6;
          iVar2 = *(int *)(&DAT_005ed158 + iVar10);
          param_3[3] = *(undefined4 *)(&DAT_005ed15c + iVar10);
          uVar5 = *(undefined4 *)(&DAT_005ed160 + iVar10);
          param_3[6] = 2;
          param_3[2] = uVar5;
        }
        else {
          param_3[6] = iVar2 + -1;
          iVar2 = param_3[iVar2 + 1];
        }
        break;
      case 3:
        uVar13 = *(uint *)(param_1 + 0x10);
        uVar14 = *(uint *)(*(int *)(param_1 + 8) + (uVar13 >> 3));
        uVar6 = *(uint *)(param_1 + 0x18);
        if (uVar13 + 3 <= *(uint *)(param_1 + 0x18)) {
          uVar6 = uVar13 + 3;
        }
        *(uint *)(param_1 + 0x10) = uVar6;
        iVar2 = *(int *)(&DAT_005edb58 +
                        (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                           (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar13 & 7)) >> 0x1d)
                        * 4);
        break;
      case 4:
        if (param_3[7] == 0) {
          uVar13 = *(uint *)(param_1 + 0x10);
          uVar14 = *(uint *)(*(int *)(param_1 + 8) + (uVar13 >> 3));
          uVar6 = *(uint *)(param_1 + 0x18);
          if (uVar13 + 7 <= *(uint *)(param_1 + 0x18)) {
            uVar6 = uVar13 + 7;
          }
          *(uint *)(param_1 + 0x10) = uVar6;
          iVar2 = (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18) << (uVar13 & 7)) >> 0x19) * 8;
          uVar5 = *(undefined4 *)(&DAT_005ed75c + iVar2);
          iVar2 = *(int *)(&DAT_005ed758 + iVar2);
          param_3[7] = 1;
          param_3[4] = uVar5;
        }
        else {
          param_3[7] = 0;
          iVar2 = param_3[4];
        }
        break;
      case 5:
        uVar13 = *(uint *)(param_1 + 0x10);
        uVar14 = *(uint *)(*(int *)(param_1 + 8) + (uVar13 >> 3));
        uVar6 = *(uint *)(param_1 + 0x18);
        if (uVar13 + 4 <= *(uint *)(param_1 + 0x18)) {
          uVar6 = uVar13 + 4;
        }
        *(uint *)(param_1 + 0x10) = uVar6;
        iVar2 = *(int *)(&DAT_005edb78 +
                        (((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                           (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar13 & 7)) >> 0x1c)
                        * 4);
        break;
      default:
        if (uVar6 < 0x10) {
          uVar6 = (uint)(byte)(&DAT_003f2b70)[uVar6];
          uVar13 = 0x18 - uVar6;
          uVar14 = 0x20 - uVar6;
        }
        else {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"bap %d is invalid in plain AC-3\n");
          uVar6 = 0x10;
          uVar14 = 0x10;
          uVar13 = 8;
        }
        uVar7 = *(uint *)(param_1 + 0x10);
        uVar3 = *(uint *)(param_1 + 0x18);
        if (uVar7 + uVar6 <= *(uint *)(param_1 + 0x18)) {
          uVar3 = uVar7 + uVar6;
        }
        uVar6 = *(uint *)(*(int *)(param_1 + 8) + (uVar7 >> 3));
        *(uint *)(param_1 + 0x10) = uVar3;
        iVar2 = ((int)((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                       uVar6 >> 0x18) << (uVar7 & 7)) >> (uVar14 & 0xff)) << (uVar13 & 0xff);
      }
      pbVar9 = pbVar9 + 1;
      *piVar11 = iVar2 >> (uint)*pbVar9;
      piVar11 = piVar11 + 1;
    } while (pbVar8 != (byte *)(iVar12 + iVar4 + -1));
  }
  return;
}
