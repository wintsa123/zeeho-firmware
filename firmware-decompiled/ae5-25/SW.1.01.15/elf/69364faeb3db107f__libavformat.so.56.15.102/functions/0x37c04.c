// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avpriv_dv_init_demux、avio_rb32、avio_feof、av_log、avio_seek，使用字符串 "Cannot find DV header. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00037c04
// 地址：0x37c04
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00037c04(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_38 [20];

  piVar9 = *(int **)(param_1 + 0xc);
  iVar1 = avpriv_dv_init_demux();
  *piVar9 = iVar1;
  if (iVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar2 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    if ((uVar2 & 0xffffff7f) != 0x1f07003f) {
      uVar8 = 0;
      do {
        uVar6 = uVar2 << 8;
        uVar10 = avio_feof(*(undefined4 *)(param_1 + 0x10));
        uVar11 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),uVar8);
        if ((int)uVar10 != 0) {
          av_log(param_1,0x10,"Cannot find DV header.\n");
          return 0xffffffff;
        }
        if (uVar2 == 0xff3f0700 || uVar2 == 0x3f0700) {
          uVar11 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
        }
        uVar8 = (uint)uVar11;
        if (uVar2 == 0xff3f0701) {
          uVar11 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),0,0,1)
          ;
          iVar1 = (int)((ulonglong)uVar11 >> 0x20) - (uint)((uint)uVar11 < uVar8);
          if (iVar1 == 0 && (uint)uVar11 - uVar8 == 0x50) {
            avio_seek(*(undefined4 *)(param_1 + 0x10),iVar1,0xffffff5d,0xffffffff,1);
            uVar2 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
            break;
          }
        }
        uVar3 = avio_r8(*(undefined4 *)(param_1 + 0x10));
        uVar2 = uVar3 | uVar6;
      } while ((uVar3 & 0xffffff7f | uVar6) != 0x1f07003f);
    }
    piVar9[1] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
    uVar11 = avio_read(*(undefined4 *)(param_1 + 0x10),piVar9 + 2,0x1dc);
    if (((int)uVar11 == 0x1dc) &&
       (avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),0xfffffe20,
                  0xffffffff,1), -1 < extraout_r1)) {
      puVar7 = (undefined4 *)*piVar9;
      uVar4 = av_dv_frame_profile(*puVar7,piVar9 + 1,0x1e0);
      piVar9 = (int *)*piVar9;
      *puVar7 = uVar4;
      iVar1 = *piVar9;
      if (iVar1 == 0) {
        av_log(param_1,0x10,"Can\'t determine profile of DV input stream.\n");
        uVar4 = 0xffffffff;
      }
      else {
        uVar11 = av_rescale_q(*(int *)(iVar1 + 8),*(int *)(iVar1 + 8) >> 0x1f,8,1,
                              *(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),8,1);
        *(int *)(param_1 + 0x430) = (int)uVar11;
        uVar4 = 0;
        if (*(int *)(*(int *)(param_1 + 0x10) + 0x58) != 0) {
          uVar11 = avio_seek(*(int *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),0,0,1);
          iVar1 = av_mallocz(0xf0);
          puVar7 = *(undefined4 **)(param_1 + 0xc);
          iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar1,0xf0);
          if (0xef < iVar5) {
            if (*(char *)(iVar1 + 0x56) == '\x13') {
              uVar2 = *(uint *)(iVar1 + 0x57);
              iVar5 = *(int *)(*(int *)*puVar7 + 0x1c);
              av_timecode_make_smpte_tc_string
                        (auStack_38,
                         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                         uVar2 >> 0x18,iVar5 == 0x32 || iVar5 == 0x19);
              av_dict_set(param_1 + 0x474,"timecode",auStack_38,0);
            }
            else {
              av_log(param_1,0x10,"Detected timecode is invalid\n");
            }
          }
          av_free(iVar1);
          avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,(int)uVar11,
                    (int)((ulonglong)uVar11 >> 0x20),0);
          return 0;
        }
      }
    }
    else {
      uVar4 = 0xfffffffb;
    }
  }
  return uVar4;
}
