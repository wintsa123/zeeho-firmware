// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_read、avformat_new_stream、av_log、FUN_0009f3a4、memcpy，使用字符串 "File with no specified width/height. Trying 6…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c5e8
// 地址：0x3c5e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c5e8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 local_b0;
  short local_ac;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  int local_98;

  puVar6 = *(undefined4 **)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  puVar6[2] = 0;
  iVar1 = avio_read(uVar5,&local_a8,0x80);
  if (iVar1 != 0x80) {
    return 0xfffffffb;
  }
  uVar7 = local_a4 & 0xffff;
  iVar1 = local_98;
  if (local_98 == 0) {
    iVar1 = 5;
  }
  puVar2 = (undefined4 *)avformat_new_stream(param_1,0);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = puVar2[2];
    *puVar6 = *puVar2;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(uint *)(iVar3 + 0x78) = local_a0 & 0xffff;
    *(undefined4 *)(iVar3 + 0x30) = 0x33;
    *(uint *)(iVar3 + 0x7c) = local_a0 >> 0x10;
    if ((local_a0 & 0xffff) == 0 || local_a0 >> 0x10 == 0) {
      av_log(param_1,0x18,"File with no specified width/height. Trying 640x480.\n");
      iVar3 = puVar2[2];
      *(undefined4 *)(iVar3 + 0x78) = 0x280;
      *(undefined4 *)(iVar3 + 0x7c) = 0x1e0;
    }
    iVar3 = FUN_0009f3a4(iVar3,0x80);
    if (iVar3 == 0) {
      memcpy(*(void **)(puVar2[2] + 0x60),&local_a8,0x80);
      iVar3 = avio_read(uVar5,&local_b0,6);
      if (iVar3 != 6) {
        av_log(param_1,0x10,"Failed to peek at preamble\n");
        return 0xfffffffb;
      }
      avio_seek(uVar5,1,0xfffffffa,0xffffffff,1);
      if (local_ac == -0x5556) {
        puVar4 = (undefined4 *)avformat_new_stream(param_1,0);
        if (puVar4 != (undefined4 *)0x0) {
          iVar1 = puVar4[2];
          iVar3 = puVar2[2];
          puVar6[1] = *puVar4;
          *(undefined4 *)(iVar1 + 0x19c) = 0x5622;
          iVar3 = *(int *)(iVar3 + 0x19c);
          *(undefined4 *)(iVar1 + 0x318) = 8;
          *(undefined4 *)(iVar1 + 8) = 1;
          *(undefined4 *)(iVar1 + 0x30) = 0x10005;
          *(undefined4 *)(iVar1 + 0x34) = 0;
          *(undefined4 *)(iVar1 + 0x1a0) = 1;
          *(int *)(iVar1 + 0x48) = iVar3 << 3;
          *(undefined4 *)(iVar1 + 100) = 0;
          *(undefined4 *)(iVar1 + 0x1c0) = 4;
          *(undefined4 *)(iVar1 + 0x1c4) = 0;
          *(undefined4 *)(iVar1 + 0x1b0) = local_b0;
          avpriv_set_pts_info(puVar2,0x40,local_b0,0x5622);
          avpriv_set_pts_info(puVar4,0x40,1,0x5622);
          return 0;
        }
      }
      else {
        if ((short)local_98 != -0xe06) {
          if (uVar7 == 0xaf11) {
            avpriv_set_pts_info(puVar2,0x40,iVar1,0x46);
            return 0;
          }
          if (uVar7 == 0xaf44 || uVar7 == 0xaf12) {
            avpriv_set_pts_info(puVar2,0x40,iVar1,1000);
            return 0;
          }
          av_log(param_1,0x10,"Invalid or unsupported magic chunk in file\n");
          return 0xbebbb1b7;
        }
        avpriv_set_pts_info(puVar2,0x40,5,0x46);
        avio_seek(uVar5,extraout_r1,0xc,0,0);
        av_free(*(undefined4 *)(puVar2[2] + 0x60));
        iVar1 = FUN_0009f3a4(puVar2[2],0xc);
        if (iVar1 == 0) {
          puVar6 = *(undefined4 **)(puVar2[2] + 0x60);
          *puVar6 = local_a8;
          puVar6[1] = local_a4;
          puVar6[2] = local_a0;
          return 0;
        }
      }
    }
  }
  return 0xfffffff4;
}
