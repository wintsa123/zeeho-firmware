// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_skip、avio_r8、avio_rl32、FUN_0009f228，使用字符串 "Codec tag: %s"，并访问全局量 LAB_0007fb66，根据条件分支处理。
// 名称：FUN_0007f854
// 地址：0x7f854
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f854(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined1 auStack_40 [36];

  iVar11 = *(int *)(param_1 + 0x10);
  uVar12 = avformat_new_stream(param_1,0);
  iVar5 = (int)uVar12;
  if (iVar5 == 0) {
LAB_0007fb66:
    uVar3 = 0xfffffff4;
  }
  else {
    avio_skip(iVar11,(int)((ulonglong)uVar12 >> 0x20),3,0);
    iVar2 = avio_r8(iVar11);
    iVar10 = *(int *)(iVar5 + 8);
    *(undefined4 *)(iVar10 + 8) = 1;
    uVar3 = avio_rl32(iVar11);
    *(undefined4 *)(iVar10 + 0x34) = uVar3;
    iVar4 = FUN_0009f228(&DAT_000c4448);
    *(int *)(iVar10 + 0x30) = iVar4;
    if (iVar4 == 0) {
      av_get_codec_tag_string(auStack_40,0x20,*(undefined4 *)(iVar10 + 0x34));
      iVar5 = *(int *)(iVar10 + 0x34);
      if ((((iVar5 == 0x2047474f) || (iVar5 == 0x20474156)) || (iVar5 == 0x50444157)) ||
         ((iVar5 == 0x50444158 || (iVar5 == 0x20414d58)))) {
        avpriv_request_sample(param_1,"Codec tag: %s",auStack_40);
        return 0xbaa8beb0;
      }
      av_log(param_1,0x10,"Unknown codec tag: %s\n",auStack_40);
      return 0xbebbb1b7;
    }
    uVar12 = avio_rl32(iVar11);
    *(int *)(iVar10 + 0x1a0) = (int)uVar12;
    if ((int)uVar12 != 0) {
      avio_skip(iVar11,(int)((ulonglong)uVar12 >> 0x20),4,0);
      uVar12 = avio_rl32(iVar11);
      *(int *)(iVar10 + 0x19c) = (int)uVar12;
      if ((int)uVar12 != 0) {
        avio_skip(iVar11,(int)((ulonglong)uVar12 >> 0x20),4,0);
        uVar8 = *(uint *)(iVar10 + 0x30);
        if (uVar8 != 0x11012) {
          iVar4 = extraout_r1;
          if (uVar8 < 0x11013) {
            if (uVar8 - 0x10000 < 2) {
              if (iVar2 == 0x34) {
                uVar14 = CONCAT44(extraout_r1,0x800);
                iVar2 = 0;
              }
              else {
                uVar14 = avio_rl32(iVar11);
                iVar2 = (int)uVar14 >> 0x1f;
              }
              if (*(int *)(iVar11 + 0x58) != 0) {
                lVar13 = avio_size(iVar11);
                lVar13 = lVar13 - CONCAT44(iVar2,(int)uVar14);
                lVar13 = lVar13 + (ulonglong)(uint)-(int)(lVar13 >> 0x3f);
                iVar4 = (int)((ulonglong)lVar13 >> 0x20);
                uVar12 = FUN_000adb1c((uint)lVar13 >> 1 | iVar4 * -0x80000000,iVar4 >> 1,
                                      *(int *)(iVar10 + 0x1a0),*(int *)(iVar10 + 0x1a0) >> 0x1f);
                uVar14 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),(int)uVar14);
                *(undefined8 *)(iVar5 + 0x38) = uVar12;
              }
              goto LAB_0007f9c2;
            }
          }
          else if (uVar8 == 0x52414420) {
            iVar4 = *(int *)(iVar10 + 0x1a0);
            iVar2 = *(int *)(iVar11 + 0x58);
            *(int *)(iVar10 + 0x1b0) = iVar4 * 0x14;
            if (iVar2 != 0) {
              iVar4 = avio_size(iVar11);
              iVar2 = 0;
              iVar4 = av_get_audio_frame_duration(iVar10,iVar4 + -0x800);
              uVar14 = CONCAT44(iVar4 >> 0x1f,0x800);
              *(int *)(iVar5 + 0x38) = iVar4;
              *(int *)(iVar5 + 0x3c) = iVar4 >> 0x1f;
              goto LAB_0007f9c2;
            }
          }
          uVar14 = CONCAT44(iVar4,0x800);
          iVar2 = 0;
LAB_0007f9c2:
          uVar12 = avio_seek(iVar11,(int)(uVar14 >> 0x20),0,0,1);
          iVar4 = (int)((ulonglong)uVar12 >> 0x20);
          avio_skip(iVar11,iVar4,(uint)uVar14 - (uint)uVar12,
                    (iVar2 - iVar4) - (uint)((uint)uVar14 < (uint)uVar12));
          avpriv_set_pts_info(iVar5,0x40,1,*(undefined4 *)(iVar10 + 0x19c));
          return 0;
        }
        iVar4 = avio_rl32(iVar11);
        iVar2 = FUN_0009f3ec(iVar10,*(undefined4 *)(param_1 + 0x10),0x20);
        if (-1 < iVar2) {
          iVar2 = iVar4 >> 0x1f;
          uVar1 = **(ushort **)(iVar10 + 0x60);
          **(ushort **)(iVar10 + 0x60) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 2);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 2) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 4);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 4) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 6);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 6) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 8);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 8) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 10);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 10) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 0xc);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 0xc) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 0xe);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 0xe) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 0x10);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 0x10) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 0x12);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 0x12) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 0x14);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 0x14) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 0x16);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 0x16) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 0x18);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 0x18) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 0x1a);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 0x1a) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 0x1c);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 0x1c) = uVar1 << 8 | uVar1 >> 8;
          uVar1 = *(ushort *)(*(int *)(iVar10 + 0x60) + 0x1e);
          uVar14 = (ulonglong)CONCAT24(uVar1,iVar4);
          *(ushort *)(*(int *)(iVar10 + 0x60) + 0x1e) = uVar1 << 8 | uVar1 >> 8;
          if (*(int *)(iVar11 + 0x58) != 0) {
            lVar13 = avio_size(iVar11);
            lVar13 = (lVar13 - iVar4) + (ulonglong)((uint)(lVar13 - iVar4 >> 0x3f) & 7);
            uVar8 = (uint)lVar13;
            iVar9 = (int)((ulonglong)lVar13 >> 0x20);
            uVar6 = uVar8 & 0xfffffff8;
            uVar8 = uVar8 >> 3 | iVar9 * 0x20000000;
            uVar14 = CONCAT44(iVar9 >> 3,iVar4);
            uVar7 = uVar6 - uVar8;
            *(uint *)(iVar5 + 0x38) = uVar7 * 2;
            *(uint *)(iVar5 + 0x3c) =
                 ((iVar9 - (iVar9 >> 3)) - (uint)(uVar6 < uVar8)) * 2 + (uint)CARRY4(uVar7,uVar7);
          }
          goto LAB_0007f9c2;
        }
        goto LAB_0007fb66;
      }
    }
    uVar3 = 0xbebbb1b7;
  }
  return uVar3;
}
