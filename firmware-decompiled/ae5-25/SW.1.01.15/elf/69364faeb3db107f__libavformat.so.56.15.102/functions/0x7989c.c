// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_size、avformat_new_stream、avio_skip、avio_rl32、av_log，使用字符串 "Unsupported video format "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007989c
// 地址：0x7989c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007989c(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  char *local_34;

  iVar11 = *(int *)(param_1 + 0xc);
  uVar12 = *(undefined4 *)(param_1 + 0x10);
  uVar20 = avio_size(uVar12);
  uVar13 = (uint)((ulonglong)uVar20 >> 0x20);
  iVar3 = avformat_new_stream(param_1,0);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  iVar9 = *(int *)(iVar3 + 8);
  *(undefined4 *)(iVar9 + 8) = 0;
  avio_skip(uVar12,iVar9,8,0);
  iVar9 = avio_rl32(uVar12);
  if (iVar9 == 0) {
    *(undefined4 *)(*(int *)(iVar3 + 8) + 0x30) = 0xd;
  }
  else if (iVar9 == 1) {
    *(undefined4 *)(*(int *)(iVar3 + 8) + 0x30) = 0x1c;
  }
  else {
    av_log(param_1,0x10,"Unsupported video format\n");
  }
  uVar4 = avio_rl32(uVar12);
  uVar5 = avio_rl32(uVar12);
  *(undefined4 *)(*(int *)(iVar3 + 8) + 0x78) = uVar5;
  uVar5 = avio_rl32(uVar12);
  *(undefined4 *)(*(int *)(iVar3 + 8) + 0x7c) = uVar5;
  uVar5 = avio_rl32(uVar12);
  uVar6 = avio_rl32(uVar12);
  avpriv_set_pts_info(iVar3,0x20,uVar5,uVar6);
  *(uint *)(iVar3 + 0x40) = uVar4;
  *(uint *)(iVar3 + 0x38) = uVar4;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  iVar9 = avio_rl32(uVar12);
  if (iVar9 == 0) {
    local_34 = "LIBAVCODEC_56";
  }
  else if (iVar9 == 1) {
    av_log(param_1,0x10,"AAC not yet correctly supported\n");
    local_34 = "IBAVCODEC_56";
  }
  else {
    local_34 = (char *)0x0;
    av_log(param_1,0x10,"Unsupported audio format\n");
  }
  uVar17 = 0;
  iVar9 = avio_rl16(uVar12);
  *(int *)(iVar11 + 4) = iVar9 + 1;
  avio_skip(uVar12,iVar9 + 1,10,0);
  uVar5 = avio_rl32(uVar12);
  iVar9 = avio_rl32(uVar12);
  iVar18 = 0;
  lVar1 = avio_seek(uVar12,iVar9,0,0,1);
  lVar1 = (ulonglong)uVar4 * 4 + lVar1;
  if (uVar4 != 0) {
    do {
      uVar16 = (undefined4)((ulonglong)lVar1 >> 0x20);
      uVar6 = (undefined4)lVar1;
      uVar7 = avio_rl32(uVar12);
      iVar8 = avio_feof(uVar12);
      uVar14 = uVar7 >> 1;
      if (iVar8 != 0) {
        av_log(param_1,8,"Encountered EOF while reading index.\n",uVar16);
        return 0xbebbb1b7;
      }
      uVar10 = *(int *)(iVar11 + 4) * 4 + 9;
      if (uVar7 >> 1 < uVar10) {
        av_log(param_1,0x10,"Packet too small\n",uVar16);
        return 0xbebbb1b7;
      }
      lVar2 = lVar1 + (ulonglong)uVar14;
      uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
      lVar1 = lVar1 + (ulonglong)uVar14;
      av_add_index_entry(iVar3,uVar10,uVar6,uVar16,uVar17,iVar18,uVar14,0,uVar7 & 1);
      if (uVar17 == 0 && (int)(uint)((uint)uVar20 == 0) <= (int)uVar13) {
        bVar19 = uVar15 <= uVar13;
        if (uVar13 == uVar15) {
          bVar19 = (uint)lVar2 <= (uint)uVar20;
        }
        if (!bVar19) {
          av_log(param_1,0x10,"File ends before first packet\n");
          return 0xbebbb1b7;
        }
      }
      bVar19 = 0xfffffffe < uVar17;
      uVar17 = uVar17 + 1;
      iVar18 = iVar18 + (uint)bVar19;
    } while (uVar17 < uVar4);
  }
  if (1 < *(uint *)(iVar11 + 4)) {
    uVar13 = 1;
    do {
      iVar3 = avformat_new_stream(param_1,0);
      uVar13 = uVar13 + 1;
      if (iVar3 == 0) {
        return 0xfffffff4;
      }
      iVar18 = *(int *)(iVar3 + 8);
      *(undefined4 *)(iVar18 + 8) = 1;
      *(char **)(iVar18 + 0x30) = local_34;
      *(undefined4 *)(iVar18 + 0x19c) = uVar5;
      *(int *)(iVar18 + 0x1a0) = iVar9 + 1;
      avpriv_set_pts_info(iVar3,0x20,1,uVar5);
    } while (uVar13 < *(uint *)(iVar11 + 4));
  }
  return 0;
}
