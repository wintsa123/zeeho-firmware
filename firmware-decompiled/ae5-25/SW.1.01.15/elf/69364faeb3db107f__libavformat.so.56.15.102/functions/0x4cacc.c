// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avio_rb32、avformat_new_stream、FUN_0009f228、av_get_bits_per_sample，使用字符串 "unknown tag %X "，并访问全局量 DAT_000b7c54，根据条件分支处理。
// 名称：FUN_0004cacc
// 地址：0x4cacc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004cacc(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;

  iVar1 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0x64a30100) {
    iVar1 = 0;
  }
  else if (iVar1 == 0x64a30200) {
    iVar1 = 1;
  }
  else if (iVar1 == 0x64a30300) {
    iVar1 = 2;
  }
  else if (iVar1 == 0x64a30400) {
    iVar1 = 3;
  }
  else if (iVar1 == 0x1a364) {
    iVar1 = 4;
  }
  else if (iVar1 == 0x2a364) {
    iVar1 = 5;
  }
  else {
    if (iVar1 != 0x3a364) {
      return 0xbebbb1b7;
    }
    iVar1 = 6;
  }
  if ((&DAT_000b7c54)[iVar1 * 2] == 1) {
    fVar2 = (float)avio_rl32(*(undefined4 *)(param_1 + 0x10));
    iVar10 = (uint)(0.0 < fVar2) * (int)fVar2;
    iVar1 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    puVar9 = &DAT_000b7bc0;
  }
  else {
    if ((&DAT_000b7c54)[iVar1 * 2] != 0) {
      return 0xbebbb1b7;
    }
    fVar2 = (float)avio_rb32(*(undefined4 *)(param_1 + 0x10));
    iVar10 = (uint)(0.0 < fVar2) * (int)fVar2;
    iVar1 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    uVar3 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    puVar9 = &DAT_000b7b78;
  }
  if (iVar1 != 0 && iVar10 != 0) {
    iVar4 = avformat_new_stream(param_1,0);
    if (iVar4 == 0) {
      return 0xfffffff4;
    }
    iVar8 = *(int *)(iVar4 + 8);
    *(int *)(iVar8 + 0x19c) = iVar10;
    *(int *)(iVar8 + 0x1a0) = iVar1;
    *(undefined4 *)(iVar8 + 8) = 1;
    uVar5 = FUN_0009f228(puVar9,uVar3);
    iVar1 = *(int *)(iVar4 + 8);
    *(undefined4 *)(iVar8 + 0x30) = uVar5;
    if (*(int *)(iVar1 + 0x30) != 0) {
      uVar3 = av_get_bits_per_sample();
      iVar10 = *(int *)(iVar4 + 8);
      *(undefined4 *)(iVar1 + 0x318) = uVar3;
      uVar6 = *(int *)(iVar10 + 0x1a0) * *(int *)(iVar10 + 0x318);
      uVar7 = uVar6 & ~((int)uVar6 >> 0x20);
      if ((int)uVar6 < 0) {
        uVar7 = uVar6 + 7;
      }
      *(int *)(iVar10 + 0x1b0) = (int)uVar7 >> 3;
      avpriv_set_pts_info(iVar4,0x40,1,*(undefined4 *)(iVar10 + 0x19c));
      avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1,0x3f0,0);
      return 0;
    }
    av_log(param_1,0x10,"unknown tag %X\n",uVar3);
  }
  return 0xbebbb1b7;
}
