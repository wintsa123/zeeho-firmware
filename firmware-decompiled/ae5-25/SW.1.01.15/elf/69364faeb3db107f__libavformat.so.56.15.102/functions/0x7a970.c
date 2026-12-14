// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_rb32、avio_skip、avio_read、memcmp，使用字符串 "_54"，并访问全局量 DAT_000c2cc0，根据条件分支处理。
// 名称：FUN_0007a970
// 地址：0x7a970
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a970(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  iVar13 = *(int *)(param_1 + 0xc);
  uVar10 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  avio_rb32(uVar10);
  avio_skip(uVar10,extraout_r1,0x12,0);
  iVar7 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar7 + 8) = 1;
  *(undefined4 *)(iVar7 + 0x1a0) = 1;
  *(undefined4 *)(iVar7 + 0x1c0) = 4;
  *(undefined4 *)(iVar7 + 0x1c4) = 0;
  avio_read(uVar10,&local_38,0x10);
  uVar12 = local_38 & 0xff;
  if ((uVar12 - 0x41 < 2) &&
     (iVar7 = memcmp((void *)((int)&local_38 + 1),&DAT_000c2cc0,0xf), iVar7 == 0)) {
    *(char **)(*(int *)(iVar1 + 8) + 0x30) = "_54";
  }
  else if ((local_38 == 0xe689d48d) &&
          (((local_34 == 0x46b59076 && (local_30 == 0x6a73ef91)) && (local_2c == 0xb4ce0051)))) {
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x30) = 0x73657663;
  }
  else {
    if ((((local_38 != 0x8d7c2b75) || (local_34 != 0xed49a797)) || (local_30 != 0x3cd55e98)) ||
       (local_2c != 0x845fc78c)) {
      uVar5 = local_34 >> 8 & 0xff;
      uVar8 = local_38 >> 8 & 0xff;
      uVar6 = local_2c >> 0x10 & 0xff;
      uVar9 = local_38 >> 0x10 & 0xff;
      uVar11 = local_34 >> 0x10 & 0xff;
      uVar15 = local_30 >> 8 & 0xff;
      uVar16 = local_30 >> 0x10 & 0xff;
      uVar14 = local_2c >> 8 & 0xff;
      av_log(param_1,0x10,
             "Unknown codec GUID %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}.\n"
             ,uVar12,uVar8,uVar9,local_38 >> 0x18,local_34 & 0xff,uVar5,uVar11,local_34 >> 0x18,
             local_30 & 0xff,uVar15,uVar16,local_30 >> 0x18,local_2c & 0xff,uVar14,uVar6,
             local_2c >> 0x18,local_38 >> 0x18,uVar9,uVar8,uVar12,uVar5,local_34 & 0xff,
             local_34 >> 0x18,uVar11,local_30 & 0xff,uVar15,uVar16,local_30 >> 0x18,local_2c & 0xff,
             uVar14,uVar6,local_2c >> 0x18);
      return 0xbebbb1b7;
    }
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x30) = 0x73736d76;
  }
  avio_skip(uVar10);
  uVar2 = avio_rl16(uVar10);
  *(undefined4 *)(*(int *)(iVar1 + 8) + 0x48) = uVar2;
  uVar17 = avio_rl16(uVar10);
  *(int *)(param_1 + 0x434) = (int)uVar17;
  avio_skip(uVar10,(int)((ulonglong)uVar17 >> 0x20),2,0);
  uVar2 = avio_rl16(uVar10);
  iVar1 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar1 + 0x19c) = uVar2;
  avio_skip(uVar10,iVar1,2,0);
  *(undefined8 *)(iVar13 + 4) = 0xff;
  *(undefined8 *)(iVar13 + 6) = 0xff;
  uVar17 = avio_rl32(uVar10);
  uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar7 = (int)uVar17;
  iVar1 = iVar7;
  if (7 < iVar7) {
    iVar1 = 8;
  }
  if (0 < iVar7) {
    iVar7 = 0;
    do {
      while( true ) {
        uVar3 = avio_r8(uVar10);
        uVar17 = avio_r8(uVar10);
        uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
        iVar4 = (int)uVar17;
        if (iVar4 < 5) break;
        iVar7 = iVar7 + 1;
        av_log(param_1,0x18,"Unknown entry %d=>%d in rate-map-table.\n ",iVar4,uVar3);
        uVar2 = extraout_r1_00;
        if (iVar1 <= iVar7) goto LAB_0007ab6a;
      }
      *(short *)(iVar13 + iVar4 * 2 + 4) = (short)uVar3;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
LAB_0007ab6a:
  iVar1 = (0x12 - iVar1) * 2;
  avio_skip(uVar10,uVar2,iVar1,iVar1 >> 0x1f);
  return 0;
}
