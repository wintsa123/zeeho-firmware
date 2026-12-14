// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、FUN_000330bc、FUN_00033078、av_freep，操作全局量 DAT_000e7809、LAB_000e77f4_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033150
// 地址：0x33150
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00033150(uint *param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;

  if (param_2 - 2 < 0xf) {
    *param_1 = param_2;
    uVar5 = 1 << (param_2 & 0xff);
    uVar2 = av_malloc(2 << (param_2 & 0xff));
    param_1[2] = uVar2;
    if (uVar2 != 0) {
      uVar2 = av_malloc(8 << (param_2 & 0xff));
      param_1[3] = uVar2;
      if (uVar2 != 0) {
        param_1[1] = param_3;
        param_1[8] = (uint)&DAT_000e7809;
        param_1[9] = (uint)&LAB_000e77f4_1;
        param_1[0xe] = 0;
        param_1[10] = (uint)&LAB_0023ff24_1;
        param_1[0xb] = (uint)(FUN_0023fe1c + 1);
        param_1[0xc] = (uint)(FUN_0023ff70 + 1);
        param_1[0xd] = (uint)(FUN_0023ff70 + 1);
        for (iVar7 = 4; iVar7 <= (int)param_2; iVar7 = iVar7 + 1) {
          FUN_000330bc(iVar7);
        }
        uVar2 = param_1[0xe];
        if (uVar2 == 2) {
          iVar7 = 1 << (*param_1 & 0xff);
          for (uVar2 = 0; (int)uVar2 < iVar7; uVar2 = uVar2 + 0x10) {
            uVar5 = uVar2;
            iVar6 = iVar7;
            while (0x20 < iVar6) {
              if ((int)uVar5 < iVar6 >> 1) {
                iVar6 = iVar6 >> 1;
              }
              else {
                iVar3 = iVar6 * 3;
                if ((int)uVar5 < iVar3 >> 2) {
                  uVar5 = uVar5 - iVar6 / 2;
                  iVar6 = iVar6 >> 2;
                }
                else {
                  if (iVar3 < 0) {
                    iVar3 = iVar3 + 3;
                  }
                  uVar5 = uVar5 - (iVar3 >> 2);
                  iVar6 = iVar6 >> 2;
                }
              }
            }
            uVar10 = param_1[2];
            if ((int)uVar5 < 0x10) {
              uVar5 = uVar2;
              do {
                uVar4 = uVar5 & 7;
                uVar9 = uVar5 & 1;
                uVar1 = (ushort)uVar5;
                iVar6 = FUN_00033078(uVar5,iVar7);
                uVar5 = uVar5 + 1;
                *(ushort *)(uVar10 + (-iVar6 & iVar7 - 1U) * 2) =
                     uVar1 & 0xfff8 | (ushort)(uVar4 >> 1) | (ushort)(uVar9 << 2);
              } while (uVar5 != uVar2 + 0x10);
            }
            else {
              iVar6 = 0;
              puVar8 = &DAT_00436bd0;
              do {
                iVar3 = FUN_00033078(iVar6 + uVar2,iVar7);
                iVar6 = iVar6 + 1;
                *(short *)(uVar10 + (-iVar3 & iVar7 - 1U) * 2) = (short)*puVar8 + (short)uVar2;
                puVar8 = puVar8 + 1;
              } while (iVar6 != 0x10);
            }
          }
        }
        else {
          uVar9 = param_1[2];
          uVar10 = 0;
          do {
            uVar4 = uVar10;
            if (uVar2 == 1) {
              uVar4 = uVar10 & 0xfffffffc | (uVar10 & 3) >> 1 | (uVar10 & 1) << 1;
            }
            iVar7 = FUN_00033078(uVar10,uVar5);
            uVar10 = uVar10 + 1;
            *(short *)(uVar9 + (-iVar7 & uVar5 - 1) * 2) = (short)uVar4;
          } while (uVar5 != uVar10);
        }
        return 0;
      }
    }
  }
  av_freep(param_1 + 2);
  av_freep(param_1 + 3);
  return 0xffffffff;
}
