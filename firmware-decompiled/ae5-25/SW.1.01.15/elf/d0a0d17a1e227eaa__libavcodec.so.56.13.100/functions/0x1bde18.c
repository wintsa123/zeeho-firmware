// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001bde18
// 地址：0x1bde18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001bde18(int param_1,int param_2)

{
  sbyte sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  uVar4 = param_2 - 1;
  if ((int)uVar4 < 1) {
    uVar3 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x88);
    uVar9 = *(uint *)(iVar6 + 0xe4) -
            (uint)(byte)(&DAT_00a5c4c0)
                        [(uint)*(byte *)(iVar6 + 0x1b) + (*(uint *)(iVar6 + 0xe4) & 0xc0) * 2];
    uVar8 = uVar9 * 0x20000;
    iVar2 = uVar8 - *(int *)(iVar6 + 0xe0);
    uVar3 = iVar2 >> 0x1f;
    uVar11 = uVar3 ^ *(byte *)(iVar6 + 0x1b);
    uVar5 = (uint)(byte)(&DAT_00a5c4c0)
                        [(uint)*(byte *)(iVar6 + 0x1b) + (*(uint *)(iVar6 + 0xe4) & 0xc0) * 2];
    if (-1 < iVar2) {
      uVar5 = uVar9;
    }
    iVar2 = *(int *)(iVar6 + 0xe0) - (uVar8 & uVar3);
    *(uint *)(iVar6 + 0xe4) = uVar5;
    uVar3 = uVar11 & 1;
    *(int *)(iVar6 + 0xe0) = iVar2;
    *(undefined1 *)(iVar6 + 0x1b) = (&DAT_00a5c740)[uVar11];
    sVar1 = (&DAT_00a5c2c0)[uVar5];
    uVar8 = iVar2 << sVar1;
    *(uint *)(iVar6 + 0xe0) = uVar8;
    *(uint *)(iVar6 + 0xe4) = uVar5 << sVar1;
    if ((uVar8 & 0xffff) == 0) {
      pbVar7 = *(byte **)(iVar6 + 0xf0);
      *(uint *)(iVar6 + 0xe0) =
           uVar8 + ((uint)*pbVar7 * 0x200 + (uint)pbVar7[1] * 2 + -0xffff <<
                   (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar8 - 1 ^ uVar8) >> 0xf] & 0xff));
      if (pbVar7 < *(byte **)(iVar6 + 0xf4)) {
        *(byte **)(iVar6 + 0xf0) = pbVar7 + 2;
      }
    }
    if ((uVar3 != 0) && (1 < (int)uVar4)) {
      iVar2 = *(int *)(param_1 + 0x88);
      uVar10 = *(uint *)(iVar2 + 0xe4) -
               (uint)(byte)(&DAT_00a5c4c0)
                           [(uint)*(byte *)(iVar2 + 0x1c) + (*(uint *)(iVar2 + 0xe4) & 0xc0) * 2];
      uVar9 = uVar10 * 0x20000;
      iVar6 = uVar9 - *(int *)(iVar2 + 0xe0);
      uVar5 = iVar6 >> 0x1f;
      uVar11 = *(byte *)(iVar2 + 0x1c) ^ uVar5;
      uVar8 = (uint)(byte)(&DAT_00a5c4c0)
                          [(uint)*(byte *)(iVar2 + 0x1c) + (*(uint *)(iVar2 + 0xe4) & 0xc0) * 2];
      if (-1 < iVar6) {
        uVar8 = uVar10;
      }
      iVar6 = *(int *)(iVar2 + 0xe0) - (uVar9 & uVar5);
      *(uint *)(iVar2 + 0xe4) = uVar8;
      *(int *)(iVar2 + 0xe0) = iVar6;
      *(undefined1 *)(iVar2 + 0x1c) = (&DAT_00a5c740)[uVar11];
      sVar1 = (&DAT_00a5c2c0)[uVar8];
      uVar5 = iVar6 << sVar1;
      *(uint *)(iVar2 + 0xe0) = uVar5;
      *(uint *)(iVar2 + 0xe4) = uVar8 << sVar1;
      if ((uVar5 & 0xffff) == 0) {
        pbVar7 = *(byte **)(iVar2 + 0xf0);
        *(uint *)(iVar2 + 0xe0) =
             uVar5 + ((uint)pbVar7[1] * 2 + (uint)*pbVar7 * 0x200 + -0xffff <<
                     (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar5 - 1 ^ uVar5) >> 0xf] & 0xff));
        if (pbVar7 < *(byte **)(iVar2 + 0xf4)) {
          *(byte **)(iVar2 + 0xf0) = pbVar7 + 2;
        }
      }
      if ((uVar11 & 1) != 0) {
        if ((int)uVar4 < 3) {
          uVar3 = 2;
        }
        else {
          iVar2 = *(int *)(param_1 + 0x88);
          uVar3 = 2;
          iVar6 = *(int *)(iVar2 + 0xe0);
          while( true ) {
            uVar5 = iVar6 * 2;
            *(uint *)(iVar2 + 0xe0) = uVar5;
            if ((uVar5 & 0xffff) == 0) {
              pbVar7 = *(byte **)(iVar2 + 0xf0);
              uVar5 = (uVar5 + (uint)pbVar7[1] * 2 + (uint)*pbVar7 * 0x200) - 0xffff;
              *(uint *)(iVar2 + 0xe0) = uVar5;
              if (pbVar7 < *(byte **)(iVar2 + 0xf4)) {
                *(byte **)(iVar2 + 0xf0) = pbVar7 + 2;
              }
            }
            iVar6 = uVar5 + *(int *)(iVar2 + 0xe4) * -0x20000;
            if ((int)uVar5 < *(int *)(iVar2 + 0xe4) * 0x20000) break;
            uVar3 = uVar3 + 1;
            *(int *)(iVar2 + 0xe0) = iVar6;
            if (uVar4 == uVar3) {
              return uVar3;
            }
          }
        }
      }
    }
  }
  return uVar3;
}
