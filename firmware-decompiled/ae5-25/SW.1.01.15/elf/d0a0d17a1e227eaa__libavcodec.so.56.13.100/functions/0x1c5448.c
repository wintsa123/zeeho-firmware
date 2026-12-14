// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Main profile bitstream "，并访问全局量 LAB_001c55da，根据条件分支处理。
// 名称：FUN_001c5448
// 地址：0x1c5448
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001c5448(undefined4 *param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  uVar7 = *(uint *)(param_2 + 0xd4);
  if ((int)(*(int *)(param_2 + 0xd8) - uVar7) < 0x58) {
    uVar1 = 0xffffffff;
    goto LAB_001c55da;
  }
  iVar11 = *(int *)(param_2 + 0xcc);
  uVar10 = *(uint *)(param_2 + 0xdc);
  uVar2 = *(uint *)(iVar11 + (uVar7 >> 3));
  uVar5 = uVar7 + 2;
  if (uVar10 <= uVar7 + 2) {
    uVar5 = uVar10;
  }
  uVar4 = uVar5 >> 3;
  *(uint *)(param_2 + 0xd4) = uVar5;
  uVar9 = uVar5 & 7;
  uVar6 = uVar5;
  if ((int)uVar5 < (int)uVar10) {
    uVar6 = uVar5 + 1;
  }
  *param_3 = (byte)(((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18) << (uVar7 & 7)) >> 0x1e);
  bVar3 = *(byte *)(iVar11 + uVar4);
  if ((int)uVar5 < (int)uVar10) {
    uVar4 = uVar6 >> 3;
  }
  *(uint *)(param_2 + 0xd4) = uVar6;
  uVar7 = (uint)bVar3 << uVar9;
  if ((int)uVar5 < (int)uVar10) {
    uVar9 = uVar6 & 7;
  }
  param_3[1] = (byte)((uVar7 & 0xff) >> 7);
  uVar5 = *(uint *)(iVar11 + uVar4);
  uVar7 = uVar6 + 5;
  if (uVar10 <= uVar6 + 5) {
    uVar7 = uVar10;
  }
  *(uint *)(param_2 + 0xd4) = uVar7;
  uVar9 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
          ) << uVar9;
  uVar7 = uVar9 >> 0x1b;
  param_3[2] = (byte)(uVar9 >> 0x1b);
  uVar1 = *param_1;
  if (uVar7 == 1) {
    av_log(uVar1,0x30,"Main profile bitstream\n");
  }
  else if (uVar7 == 2) {
    av_log(uVar1,0x30,"Main 10 profile bitstream\n");
  }
  else if (uVar7 == 3) {
    av_log(uVar1,0x30,"Main Still Picture profile bitstream\n");
  }
  else if (uVar7 == 4) {
    av_log(uVar1,0x30,"Range Extension profile bitstream\n");
  }
  else {
    av_log(uVar1,0x18,"Unknown HEVC profile: %d\n");
  }
  uVar5 = *(uint *)(param_2 + 0xd4);
  pbVar8 = param_3 + 2;
  iVar11 = *(int *)(param_2 + 0xcc);
  uVar10 = *(uint *)(param_2 + 0xdc);
  uVar2 = uVar5 & 7;
  uVar7 = uVar5 >> 3;
  do {
    while( true ) {
      uVar4 = uVar5;
      bVar3 = (byte)(((uint)*(byte *)(iVar11 + uVar7) << uVar2 & 0xff) >> 7);
      if ((int)uVar4 < (int)uVar10) break;
      *(uint *)(param_2 + 0xd4) = uVar4;
      pbVar8 = pbVar8 + 1;
      *pbVar8 = bVar3;
      uVar5 = uVar4;
      if (pbVar8 == param_3 + 0x22) {
        bVar3 = (byte)(((uint)*(byte *)(iVar11 + uVar7) << uVar2 & 0xff) >> 7);
        goto LAB_001c55f6;
      }
    }
    uVar5 = uVar4 + 1;
    *(uint *)(param_2 + 0xd4) = uVar5;
    pbVar8 = pbVar8 + 1;
    *pbVar8 = bVar3;
    uVar7 = uVar5 >> 3;
    uVar2 = uVar5 & 7;
  } while (pbVar8 != param_3 + 0x22);
  uVar7 = uVar5 >> 3;
  uVar2 = uVar5 & 7;
  bVar3 = (byte)(((uint)*(byte *)(iVar11 + uVar7) << uVar2 & 0xff) >> 7);
  if ((int)uVar5 < (int)uVar10) {
    uVar5 = uVar4 + 2;
    *(uint *)(param_2 + 0xd4) = uVar5;
    param_3[0x24] = bVar3;
    uVar2 = uVar5 & 7;
    pbVar8 = (byte *)(iVar11 + (uVar5 >> 3));
    bVar3 = (byte)(((uint)*(byte *)(iVar11 + (uVar5 >> 3)) << uVar2 & 0xff) >> 7);
    if ((int)uVar10 <= (int)uVar5) goto LAB_001c5606;
    uVar5 = uVar4 + 3;
    *(uint *)(param_2 + 0xd4) = uVar5;
    param_3[0x25] = bVar3;
    uVar2 = uVar5 & 7;
    pbVar8 = (byte *)(iVar11 + (uVar5 >> 3));
    bVar3 = (byte)(((uint)*(byte *)(iVar11 + (uVar5 >> 3)) << uVar2 & 0xff) >> 7);
    if ((int)uVar10 <= (int)uVar5) goto LAB_001c5616;
    uVar7 = uVar4 + 4;
    *(uint *)(param_2 + 0xd4) = uVar7;
    param_3[0x26] = bVar3;
    if ((int)uVar7 < (int)uVar10) {
      uVar4 = uVar4 + 5;
    }
    uVar5 = uVar4;
    if ((int)uVar10 <= (int)uVar7) {
      uVar5 = uVar7;
    }
    bVar3 = (byte)(((uint)*(byte *)(iVar11 + (uVar7 >> 3)) << (uVar7 & 7) & 0xff) >> 7);
  }
  else {
LAB_001c55f6:
    pbVar8 = (byte *)(iVar11 + uVar7);
    *(uint *)(param_2 + 0xd4) = uVar5;
    param_3[0x24] = bVar3;
    bVar3 = (byte)(((uint)*pbVar8 << uVar2 & 0xff) >> 7);
LAB_001c5606:
    *(uint *)(param_2 + 0xd4) = uVar5;
    param_3[0x25] = bVar3;
    bVar3 = (byte)(((uint)*pbVar8 << uVar2 & 0xff) >> 7);
LAB_001c5616:
    *(uint *)(param_2 + 0xd4) = uVar5;
    param_3[0x26] = bVar3;
    bVar3 = (byte)(((uint)*pbVar8 << uVar2 & 0xff) >> 7);
  }
  uVar1 = 0;
  param_3[0x27] = bVar3;
  uVar7 = uVar5 + 0x10;
  if (uVar10 <= uVar5 + 0x10) {
    uVar7 = uVar10;
  }
  uVar5 = uVar7 + 0x10;
  if (uVar10 <= uVar7 + 0x10) {
    uVar5 = uVar10;
  }
  uVar7 = uVar5 + 0xc;
  if (uVar10 <= uVar5 + 0xc) {
    uVar7 = uVar10;
  }
  *(uint *)(param_2 + 0xd4) = uVar7;
LAB_001c55da:
  return uVar1;
}
