// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0011347c、av_log，使用字符串 "overflow in decode_cabac_mb_mvd "，并访问全局量 DAT_00a5c4c0，根据条件分支处理。
// 名称：FUN_00114760
// 地址：0x114760
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00114760(int param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;

  puVar9 = (uint *)(param_1 + 0x66510);
  iVar3 = FUN_0011347c(puVar9,param_2 + (param_3 + -3 >> 0x1f) + (param_3 + -0x21 >> 0x1f) + 0x66542
                              + param_1);
  if (iVar3 == 0) {
    *param_4 = 0;
    return 0;
  }
  param_2 = param_2 + 3;
  uVar12 = 1;
  uVar6 = *(uint *)(param_1 + 0x66514);
  iVar3 = param_1 + param_2;
  uVar8 = *(uint *)(param_1 + 0x66510);
  bVar1 = *(byte *)(iVar3 + 0x66540);
  while( true ) {
    uVar7 = uVar6 - (byte)(&DAT_00a5c4c0)[(uint)bVar1 + (uVar6 & 0xc0) * 2];
    uVar5 = uVar7 * 0x20000;
    iVar10 = uVar5 - uVar8;
    uVar11 = iVar10 >> 0x1f;
    uVar4 = bVar1 ^ uVar11;
    uVar8 = uVar8 - (uVar5 & uVar11);
    if (iVar10 < 0) {
      uVar7 = (uint)(byte)(&DAT_00a5c4c0)[(uint)bVar1 + (uVar6 & 0xc0) * 2];
    }
    *(uint *)(param_1 + 0x66514) = uVar7;
    *puVar9 = uVar8;
    bVar1 = (&DAT_00a5c740)[uVar4];
    *(byte *)(iVar3 + 0x66540) = bVar1;
    uVar8 = uVar8 << (&DAT_00a5c2c0)[uVar7];
    uVar6 = uVar7 << (&DAT_00a5c2c0)[uVar7];
    *puVar9 = uVar8;
    *(uint *)(param_1 + 0x66514) = uVar6;
    if ((uVar8 & 0xffff) == 0) {
      pbVar13 = *(byte **)(param_1 + 0x66520);
      uVar8 = uVar8 + ((uint)pbVar13[1] * 2 + (uint)*pbVar13 * 0x200 + -0xffff <<
                      (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar8 - 1 ^ uVar8) >> 0xf] & 0xff));
      *puVar9 = uVar8;
      *(byte **)(param_1 + 0x66520) = pbVar13 + 2;
    }
    if ((uVar4 & 1) == 0) break;
    if (uVar12 < 4) {
      param_2 = param_2 + 1;
      iVar3 = param_1 + param_2;
      bVar1 = *(byte *)(iVar3 + 0x66540);
    }
    else if (uVar12 == 8) {
      uVar7 = 3;
      uVar12 = 9;
      while( true ) {
        uVar5 = uVar8 * 2;
        uVar4 = uVar7 & 0xff;
        *puVar9 = uVar5;
        if ((uVar5 & 0xffff) == 0) {
          pbVar13 = *(byte **)(param_1 + 0x66520);
          bVar1 = pbVar13[1];
          bVar2 = *pbVar13;
          *(byte **)(param_1 + 0x66520) = pbVar13 + 2;
          uVar5 = (uVar5 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
        }
        uVar8 = uVar5 + uVar6 * -0x20000;
        if ((int)uVar5 < (int)(uVar6 * 0x20000)) break;
        uVar7 = uVar7 + 1;
        uVar12 = uVar12 + (1 << uVar4);
        *puVar9 = uVar8;
        if (uVar7 == 0x19) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"overflow in decode_cabac_mb_mvd\n");
          return -0x80000000;
        }
      }
      do {
        uVar7 = uVar7 - 1;
        uVar5 = uVar5 * 2;
        *puVar9 = uVar5;
        if ((uVar5 & 0xffff) == 0) {
          pbVar13 = *(byte **)(param_1 + 0x66520);
          uVar5 = (uVar5 + (uint)pbVar13[1] * 2 + (uint)*pbVar13 * 0x200) - 0xffff;
          *puVar9 = uVar5;
          *(byte **)(param_1 + 0x66520) = pbVar13 + 2;
        }
        if ((int)(uVar6 * 0x20000) <= (int)uVar5) {
          uVar5 = uVar5 + uVar6 * -0x20000;
          uVar12 = uVar12 + (1 << (uVar7 & 0xff));
          *puVar9 = uVar5;
        }
      } while (uVar7 != 0);
      uVar8 = uVar12;
      if (0x45 < (int)uVar12) {
        uVar8 = 0x46;
      }
      *param_4 = uVar8;
LAB_0011487a:
      uVar8 = *(int *)(param_1 + 0x66510) * 2;
      *(uint *)(param_1 + 0x66510) = uVar8;
      if ((uVar8 & 0xffff) == 0) {
        pbVar13 = *(byte **)(param_1 + 0x66520);
        bVar1 = pbVar13[1];
        bVar2 = *pbVar13;
        *(byte **)(param_1 + 0x66520) = pbVar13 + 2;
        uVar8 = (uVar8 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
      }
      iVar3 = uVar8 + *(int *)(param_1 + 0x66514) * -0x20000;
      uVar8 = iVar3 >> 0x1f;
      *(uint *)(param_1 + 0x66510) = iVar3 + (*(int *)(param_1 + 0x66514) * 0x20000 & uVar8);
      return (-uVar12 ^ uVar8) - uVar8;
    }
    uVar12 = uVar12 + 1;
  }
  *param_4 = uVar12;
  goto LAB_0011487a;
}
