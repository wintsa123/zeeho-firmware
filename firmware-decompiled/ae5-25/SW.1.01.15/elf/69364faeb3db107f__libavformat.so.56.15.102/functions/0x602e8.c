// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rl24、avio_r8、avio_rl32、av_log、av_malloc，使用字符串 "Container reports no frames "，并访问全局量 DAT_000bd164，根据条件分支处理。
// 名称：FUN_000602e8
// 地址：0x602e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000602e8(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  uint *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;

  puVar6 = *(uint **)(param_1 + 0xc);
  iVar1 = avio_rl24(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0x2b504d) {
    uVar2 = avio_r8(*(undefined4 *)(param_1 + 0x10));
    *puVar6 = uVar2;
    if ((uVar2 & 0xffffffef) == 7) {
      uVar7 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
      uVar2 = (uint)uVar7;
      puVar6[3] = uVar2;
      if (uVar2 >> 0x1c < (uint)(uVar2 * 0x10 != -1)) {
        if (uVar2 == 0) {
          av_log(param_1,0x18,"Container reports no frames\n");
        }
        else {
          uVar2 = av_malloc(uVar2 << 4,(int)((ulonglong)uVar7 >> 0x20),uVar2 * 0x10 + 1);
          puVar6[4] = uVar2;
          if (uVar2 == 0) {
            av_log(param_1,0x10,"Cannot allocate seektable\n");
            return 0xfffffff4;
          }
        }
        puVar6[1] = 0;
        puVar6[6] = 0;
        puVar6[2] = 0xffffffff;
        puVar6[5] = 8;
        iVar1 = avformat_new_stream(param_1,0);
        if (iVar1 != 0) {
          iVar3 = *(int *)(iVar1 + 8);
          uVar4 = *(undefined4 *)(param_1 + 0x10);
          *(char **)(iVar3 + 0x30) = "GLIBC_2.27";
          *(undefined4 *)(iVar3 + 0x1c0) = 3;
          *(undefined4 *)(iVar3 + 0x1c4) = 0;
          *(undefined4 *)(iVar3 + 8) = 1;
          *(undefined4 *)(iVar3 + 0x1a0) = 2;
          *(undefined4 *)(iVar3 + 0x318) = 0x10;
          iVar3 = FUN_0009f3ec(iVar3,uVar4);
          if (-1 < iVar3) {
            *(undefined4 *)(*(int *)(iVar1 + 8) + 0x19c) =
                 *(undefined4 *)
                  (&DAT_000bd164 + (*(byte *)(*(int *)(*(int *)(iVar1 + 8) + 0x60) + 2) & 3) * 4);
            avpriv_set_pts_info(iVar1,0x20,0x480);
            iVar5 = *(int *)(param_1 + 0x10);
            uVar2 = puVar6[3];
            *(undefined4 *)(iVar1 + 0x3c) = 0;
            iVar3 = *(int *)(iVar5 + 0x58);
            *(uint *)(iVar1 + 0x38) = uVar2;
            *(undefined4 *)(iVar1 + 0x30) = 0;
            *(undefined4 *)(iVar1 + 0x34) = 0;
            if (iVar3 == 0) {
              return 0;
            }
            uVar4 = 1;
            uVar7 = avio_seek(iVar5);
            FUN_000255c4(param_1);
            uVar8 = av_dict_get(*(undefined4 *)(param_1 + 0x474),&DAT_000b1968,0,2,uVar4);
            uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
            if ((int)uVar8 == 0) {
              FUN_00047798(param_1);
              uVar4 = extraout_r1;
            }
            avio_seek(*(undefined4 *)(param_1 + 0x10),uVar4,(int)uVar7,
                      (int)((ulonglong)uVar7 >> 0x20),0);
            return 0;
          }
        }
        uVar4 = 0xfffffff4;
      }
      else {
        av_log(param_1,0x10,"Too many frames, seeking is not possible\n");
        uVar4 = 0xbebbb1b7;
      }
    }
    else {
      av_log(param_1,0x10,"Can demux Musepack SV7, got version %02X\n",uVar2);
      uVar4 = 0xbebbb1b7;
    }
  }
  else {
    av_log(param_1,0x10,"Not a Musepack file\n");
    uVar4 = 0xbebbb1b7;
  }
  return uVar4;
}
