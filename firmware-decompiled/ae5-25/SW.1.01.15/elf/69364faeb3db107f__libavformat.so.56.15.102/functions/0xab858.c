// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_skip、avio_rl32、avpriv_request_sample、avformat_new_stream、avpriv_set_pts_info，使用字符串 "Uncommon version %u"，并访问全局量 LAB_000aba6e，根据条件分支处理。
// 名称：FUN_000ab858
// 地址：0xab858
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab858(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar10;
  undefined4 uVar11;
  ushort uVar12;
  ushort *puVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined8 uVar18;

  puVar13 = *(ushort **)(param_1 + 0xc);
  uVar11 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar11,param_2,4,0);
  iVar5 = avio_rl32(uVar11);
  avio_skip(uVar11,iVar5,4,0);
  avio_skip(uVar11,extraout_r1,4,0);
  iVar6 = avio_rl32(uVar11);
  if ((iVar6 - 2U & 0xfffffffd) != 0) {
    avpriv_request_sample(param_1,"Uncommon version %u",iVar6);
  }
  puVar7 = (undefined4 *)avformat_new_stream(param_1,0);
  if (puVar7 == (undefined4 *)0x0) {
    uVar11 = 0xfffffff4;
  }
  else {
    uVar12 = 0;
    avpriv_set_pts_info(puVar7,0x20,1,1000);
    iVar6 = puVar7[2];
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0x30) = 0x13;
    *(undefined4 *)(iVar6 + 0x34) = 0x574d5632;
    uVar8 = avio_rl32(uVar11);
    *(undefined4 *)(puVar7[2] + 0x78) = uVar8;
    uVar8 = avio_rl32(uVar11);
    *(undefined4 *)(puVar7[2] + 0x7c) = uVar8;
    uVar8 = avio_rl32(uVar11);
    puVar7[0xf] = 0;
    puVar7[0xe] = uVar8;
    *(undefined4 *)(puVar13 + 0x14) = *puVar7;
    uVar3 = avio_rl16(uVar11);
    *puVar13 = uVar3;
    avio_skip(uVar11,extraout_r1_00,2,0);
    uVar18 = av_malloc((uint)*puVar13 << 6);
    uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar6 = (int)uVar18;
    *(int *)(puVar13 + 0x2c) = iVar6;
    if (iVar6 != 0) {
      if (*puVar13 != 0) {
        while( true ) {
          uVar15 = (uint)uVar12;
          uVar4 = avio_rl16(uVar11);
          uVar12 = uVar12 + 1;
          iVar17 = uVar15 * 0x40;
          puVar10 = (undefined4 *)(iVar6 + iVar17);
          *(undefined2 *)(puVar10 + 1) = uVar4;
          uVar4 = avio_rl16(uVar11);
          *(undefined2 *)((int)puVar10 + 6) = uVar4;
          uVar8 = avio_rl32(uVar11);
          puVar10[2] = uVar8;
          uVar4 = avio_rl16(uVar11);
          *(undefined2 *)(puVar10 + 3) = uVar4;
          uVar4 = avio_rl16(uVar11);
          *(undefined2 *)(puVar10 + 7) = 0x40;
          puVar10[4] = (uint)*(ushort *)((int)puVar10 + 6) * (uint)*(ushort *)(puVar10 + 3) *
                       puVar10[2];
          *(undefined2 *)(puVar10 + 5) = uVar4;
          puVar10[6] = (uint)*(ushort *)((int)puVar10 + 6) * 0x24;
          uVar8 = FUN_0007c6b8(*(undefined2 *)(puVar10 + 1));
          uVar3 = *(ushort *)(puVar10 + 5);
          puVar10[8] = uVar8;
          *(undefined4 *)(iVar6 + iVar17) = 0xffffffff;
          puVar10[0xc] = 0;
          *(undefined8 *)(puVar10 + 0xe) = 0;
          if ((uVar3 & 7) != 0) {
            av_log(param_1,0x18,"Unsupported 5.1 ADPCM audio stream (0x%04X)\n");
          }
          if ((*(ushort *)((int)puVar10 + 6) == 0) ||
             (puVar10[2] == 0 || 0x71b < *(ushort *)((int)puVar10 + 6))) {
            av_log(param_1,0x10,"Invalid parameters for audio track %u.\n",uVar15);
            uVar11 = 0xbebbb1b7;
            uVar8 = extraout_r1_01;
            goto LAB_000aba6e;
          }
          puVar9 = (undefined4 *)avformat_new_stream(param_1);
          uVar8 = 0x20;
          if (puVar9 == (undefined4 *)0x0) goto LAB_000abac8;
          iVar6 = puVar9[2];
          uVar3 = *(ushort *)((int)puVar10 + 6);
          uVar14 = puVar10[8];
          uVar1 = *(ushort *)(puVar10 + 1);
          *(undefined4 *)(iVar6 + 8) = 1;
          uVar8 = puVar10[2];
          *(undefined4 *)(iVar6 + 0x30) = uVar14;
          uVar14 = puVar10[4];
          uVar2 = *(ushort *)(puVar10 + 3);
          *(uint *)(iVar6 + 0x34) = (uint)uVar1;
          *(undefined4 *)(iVar6 + 0x48) = uVar14;
          *(uint *)(iVar6 + 0x318) = (uint)uVar2;
          *(uint *)(iVar6 + 0x1a0) = (uint)uVar3;
          *(undefined4 *)(iVar6 + 0x19c) = uVar8;
          *(uint *)(iVar6 + 0x1b0) = (uint)uVar3 * 0x24;
          avpriv_set_pts_info(puVar9,0x20,*(undefined2 *)(puVar10 + 7));
          uVar3 = *puVar13;
          uVar8 = *puVar9;
          uVar14 = puVar7[0xe];
          uVar16 = puVar7[0xf];
          *puVar10 = uVar8;
          puVar9[0xe] = uVar14;
          puVar9[0xf] = uVar16;
          if (uVar3 <= uVar12) break;
          iVar6 = *(int *)(puVar13 + 0x2c);
        }
      }
      uVar18 = avio_seek(uVar11,uVar8,0,0,1);
      puVar13[0x11] = *puVar13 + 1;
      *(int *)(puVar13 + 0xc) = (int)uVar18;
      *(int *)(puVar13 + 4) = iVar5 - (int)uVar18;
      *(int *)(puVar13 + 0xe) = (int)((ulonglong)uVar18 >> 0x20);
      return 0;
    }
LAB_000abac8:
    uVar11 = 0xfffffff4;
LAB_000aba6e:
    av_freep(*(int *)(param_1 + 0xc) + 0x58,uVar8);
  }
  return uVar11;
}
