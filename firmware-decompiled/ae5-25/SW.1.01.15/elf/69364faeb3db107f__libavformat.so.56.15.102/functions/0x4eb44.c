// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e7cc、avio_read、avformat_new_stream、FUN_0009f228、av_log，使用字符串 "record: %x = %i-%02i-%02i "，并访问全局量 DAT_000b8f04，根据条件分支处理。
// 名称：FUN_0004eb44
// 地址：0x4eb44
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0004eb44(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_a0 [32];
  undefined4 local_80;
  uint local_78;
  ushort local_68;
  ushort local_66;
  uint local_2c;

  piVar6 = *(int **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = FUN_0004e7cc();
  if (-1 < (int)uVar1) {
    if (uVar1 == 0x78) {
      uVar2 = avio_read(uVar4,auStack_a0,0x78);
      if (uVar2 == 0x78) {
        iVar3 = avformat_new_stream(param_1,0);
        if (iVar3 != 0) {
          iVar7 = *(int *)(iVar3 + 8);
          *(undefined4 *)(iVar3 + 0x38) = local_80;
          *(undefined4 *)(iVar3 + 0x3c) = 0;
          uVar2 = (uint)local_68;
          uVar1 = (uint)local_66;
          *(uint *)(iVar7 + 0x48) = ((local_78 & 0x3fffff) >> 0xe) * 1000000;
          *(undefined4 *)(iVar7 + 8) = 0;
          *(uint *)(iVar7 + 0x34) = local_78 & 0xf;
          uVar4 = FUN_0009f228(&DAT_000b8f04);
          *(undefined4 *)(iVar7 + 0x30) = uVar4;
          *(undefined4 *)(iVar3 + 0xf4) = 2;
          av_log(param_1,0x30,"record: %x = %i-%02i-%02i\n",uVar2,(uVar2 & 0x7f) + 0x76c,
                 (uVar2 & 0x7ff) >> 7,local_68 >> 0xb);
          av_log(param_1,0x30,"expire: %x = %i-%02i-%02i\n",uVar1,(uVar1 & 0x7f) + 0x76c,
                 (uVar1 & 0x7ff) >> 7,local_66 >> 0xb);
          if ((local_78 & 0x400000) != 0) {
            av_log(param_1,0x18,"VBI data not yet supported\n");
          }
          *piVar6 = 1 << ((local_2c & 0x3f) >> 4) + 1;
          iVar3 = avformat_new_stream(param_1,0);
          if (iVar3 != 0) {
            iVar7 = *(int *)(iVar3 + 8);
            iVar5 = *piVar6;
            *(undefined4 *)(iVar7 + 8) = 1;
            *(undefined4 *)(iVar7 + 0x19c) = 48000;
            *(int *)(iVar7 + 0x1a0) = iVar5;
            avpriv_set_pts_info(iVar3,0x40,1);
            avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar6[4],0);
            return 0;
          }
        }
        uVar1 = 0xfffffff4;
      }
      else {
        uVar1 = uVar2 & (int)uVar2 >> 0x20;
        if (uVar2 < 0x78) {
          uVar1 = 0xdfb9b0bb;
        }
      }
    }
    else {
      av_log(param_1,0x10,"expected %d B size header, got %d\n",0x78,uVar1);
      uVar1 = 0xbebbb1b7;
    }
  }
  return uVar1;
}
