// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、SBORROW4、avio_rl32、avio_feof、av_log，使用字符串 "INFO subchunk truncated "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007ca64
// 地址：0x7ca64
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ca64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  int local_30;
  undefined1 local_2c;

  iVar11 = *(int *)(param_1 + 0x10);
  lVar13 = avio_seek(iVar11,1,0,0,1);
  iVar4 = (int)((ulonglong)lVar13 >> 0x20);
  lVar13 = lVar13 + CONCAT44(param_4,param_3);
  uVar7 = (uint)lVar13;
  iVar8 = (int)((ulonglong)lVar13 >> 0x20);
  iVar9 = (int)((ulonglong)(lVar13 + -7) >> 0x20);
  do {
    lVar14 = avio_seek(iVar11,iVar4,0,0,1);
    iVar6 = (int)((ulonglong)lVar14 >> 0x20);
    uVar1 = (uint)lVar14;
    if ((lVar14 < 0) ||
       (bVar12 = uVar1 < (uint)(lVar13 + -7),
       (int)((iVar6 - iVar9) - (uint)bVar12) < 0 ==
       (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)bVar12)))) {
      return 0;
    }
    local_30 = 0;
    local_2c = 0;
    iVar2 = avio_rl32(iVar11);
    uVar3 = avio_rl32(iVar11);
    iVar4 = avio_feof(iVar11);
    if (iVar4 != 0) {
      if (uVar3 == 0 && iVar2 == 0) {
        return 0xdfb9b0bb;
      }
      av_log(param_1,0x18,"INFO subchunk truncated\n");
      return 0xbebbb1b7;
    }
    iVar4 = iVar8 - (uint)(uVar7 < uVar3);
    if ((iVar8 < (int)(uint)(uVar7 < uVar3)) ||
       (iVar10 = iVar8 - (uint)(uVar7 < uVar3), bVar12 = uVar7 - uVar3 < uVar1,
       uVar3 == 0xffffffff ||
       (int)((iVar10 - iVar6) - (uint)bVar12) < 0 !=
       (SBORROW4(iVar10,iVar6) != SBORROW4(iVar10 - iVar6,(uint)bVar12)))) {
      avio_seek(iVar11,iVar4,0xfffffff7,0xffffffff,1);
      iVar2 = avio_rl32(iVar11);
      uVar3 = avio_rl32(iVar11);
      iVar4 = iVar8 - (uint)(uVar7 < uVar3);
      if ((iVar8 < (int)(uint)(uVar7 < uVar3)) ||
         (iVar10 = iVar8 - (uint)(uVar7 < uVar3), bVar12 = uVar7 - uVar3 < uVar1,
         uVar3 == 0xffffffff ||
         (int)((iVar10 - iVar6) - (uint)bVar12) < 0 !=
         (SBORROW4(iVar10,iVar6) != SBORROW4(iVar10 - iVar6,(uint)bVar12)))) {
        av_log(param_1,0x18,"too big INFO subchunk\n");
        return 0xbebbb1b7;
      }
    }
    uVar1 = (uint)(0xfffffffe < uVar3);
    uVar3 = uVar3 + 1 & 0xfffffffe;
    if (iVar2 == 0) {
      if (uVar3 == 0 && uVar1 == 0) {
        if (*(int *)(iVar11 + 0x34) != 0) {
          av_log(param_1,0x18,"truncated file\n");
          return 0xdfb9b0bb;
        }
      }
      else {
        avio_skip(iVar11,iVar4,uVar3,uVar1);
        iVar4 = extraout_r1_00;
      }
    }
    else {
      iVar4 = av_mallocz(uVar3 + 1);
      if (iVar4 == 0) {
        av_log(param_1,0x10,"out of memory, unable to read INFO tag\n");
        return 0xfffffff4;
      }
      local_30 = iVar2;
      uVar5 = avio_read(iVar11,iVar4,uVar3);
      if ((int)uVar5 >> 0x1f != uVar1 || uVar5 != uVar3) {
        av_log(param_1,0x18,"premature end of file while reading INFO tag\n");
      }
      av_dict_set(param_1 + 0x474,&local_30,iVar4,8);
      iVar4 = extraout_r1;
    }
  } while( true );
}
