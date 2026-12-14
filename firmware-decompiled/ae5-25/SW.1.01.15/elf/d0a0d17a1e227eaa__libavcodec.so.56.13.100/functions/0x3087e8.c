// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_003e7d00、FUN_00340694，使用字符串 "frame is too short "，并访问全局量 DAT_0045dd88，按多分支选择处理路径。
// 名称：FUN_003087e8
// 地址：0x3087e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003087e8(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;

  puVar5 = *(uint **)(param_4 + 0x18);
  iVar10 = *(int *)(param_4 + 0x1c);
  if (iVar10 < 5) {
    av_log(param_1,0x10,"frame is too short\n");
    iVar10 = -0x41444e49;
  }
  else {
    uVar4 = *puVar5;
    uVar8 = (uVar4 >> 0x10 & 0xff) >> 6;
    iVar6 = ((uVar4 >> 0x18 & 0x3f) >> 4) + 4;
    uVar7 = iVar6 * 4;
    bVar11 = iVar6 == 6;
    if (uVar7 < 0x19) {
      bVar11 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10) >> 0x10) + 4 == iVar10;
    }
    iVar9 = (uVar8 + 1) * 2;
    if (bVar11) {
      if (iVar6 == 4) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      *(uint *)(param_1 + 0x31c) = uVar7;
      *(int *)(param_1 + 0x1a0) = iVar9;
      *(undefined4 *)(param_1 + 0x1a4) = uVar2;
      if (iVar9 - 2U < 7) {
        switch(uVar8) {
        case 0:
          *(undefined4 *)(param_1 + 0x1c0) = 3;
          *(undefined4 *)(param_1 + 0x1c4) = 0;
          break;
        case 1:
          *(undefined4 *)(param_1 + 0x1c0) = 0x33;
          *(undefined4 *)(param_1 + 0x1c4) = 0;
          break;
        case 2:
          *(undefined4 *)(param_1 + 0x1c0) = 0x3f;
          *(undefined4 *)(param_1 + 0x1c4) = 0;
          break;
        case 3:
          *(undefined4 *)(param_1 + 0x1c0) = 0x6000003f;
          *(undefined4 *)(param_1 + 0x1c4) = 0;
        }
        *(undefined4 *)(param_1 + 0x19c) = 48000;
        iVar3 = (uVar7 + 4) * iVar9;
        uVar2 = FUN_003e7d00(iVar10 << 3,iVar3);
        iVar6 = FUN_003e7d00(48000,uVar2);
        *(int *)(param_1 + 0x48) = (iVar3 * 0x5dc + iVar6) * 0x20;
      }
      else {
        *(undefined4 *)(param_1 + 0x19c) = 48000;
        iVar3 = (uVar7 + 4) * iVar9;
        uVar2 = FUN_003e7d00(iVar10 << 3,iVar3);
        iVar6 = FUN_003e7d00(48000,uVar2);
        *(int *)(param_1 + 0x48) = (iVar3 * 0x5dc + iVar6) * 0x20;
      }
      iVar6 = (int)(uVar7 + 4) >> 2;
      iVar10 = FUN_003e7d00(iVar10 + -4,iVar6);
      uVar2 = FUN_003e7d00(iVar10 << 1,iVar9);
      param_2[0x13] = uVar2;
      iVar10 = FUN_00340694(param_1,param_2,0);
      if (-1 < iVar10) {
        puVar1 = (uint *)*param_2;
        iVar6 = iVar6 * ((*(int *)(param_1 + 0x1a0) * param_2[0x13]) / 2);
        if (*(int *)(param_1 + 0x31c) == 0x18) {
          if (6 < iVar6) {
            iVar10 = (int)puVar5 + 0xb;
            do {
              iVar9 = iVar10 + 7;
              *puVar1 = (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -6)] << 0x10 |
                        (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -5)] << 0x18 |
                        (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -7)] << 8;
              puVar1[1] = (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -3)] << 0xc |
                          (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -2)] << 0x14 |
                          (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -1) & 0xf0] << 0x1c |
                          (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -4) & 0xf] << 4;
              iVar10 = iVar9;
              puVar1 = puVar1 + 2;
            } while (6 < (iVar6 + (int)puVar5 + 0xb) - iVar9);
          }
        }
        else if (*(int *)(param_1 + 0x31c) == 0x14) {
          if (5 < iVar6) {
            iVar10 = (int)puVar5 + 10;
            do {
              iVar9 = iVar10 + 6;
              *puVar1 = (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -6)] << 0xc |
                        (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -5)] << 0x14 |
                        (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -4) & 0xf0] << 0x1c;
              puVar1[1] = (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -3)] << 0xc |
                          (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -2)] << 0x14 |
                          (uint)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -1) & 0xf0] << 0x1c;
              iVar10 = iVar9;
              puVar1 = puVar1 + 2;
            } while (5 < (iVar6 + (int)puVar5 + 10) - iVar9);
          }
        }
        else if (4 < iVar6) {
          iVar10 = (int)puVar5 + 9;
          do {
            iVar9 = iVar10 + 5;
            *(ushort *)puVar1 =
                 CONCAT11((&DAT_0045dd88)[*(byte *)(iVar10 + -4)],
                          (&DAT_0045dd88)[*(byte *)(iVar10 + -5)]);
            *(ushort *)((int)puVar1 + 2) =
                 (ushort)((byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -3)] >> 4) |
                 (ushort)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -2)] << 4 |
                 (ushort)(byte)(&DAT_0045dd88)[*(byte *)(iVar10 + -1) & 0xf0] << 0xc;
            iVar10 = iVar9;
            puVar1 = puVar1 + 1;
          } while (4 < (iVar6 + (int)puVar5 + 9) - iVar9);
        }
        *param_3 = 1;
        iVar10 = *(int *)(param_4 + 0x1c);
      }
    }
    else {
      av_log(param_1,0x10,"frame has invalid header\n");
      iVar10 = -0x41444e49;
    }
  }
  return iVar10;
}
