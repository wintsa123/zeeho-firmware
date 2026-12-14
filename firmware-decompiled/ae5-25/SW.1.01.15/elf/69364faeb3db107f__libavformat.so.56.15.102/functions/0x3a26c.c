// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_skip、avio_rl32、avio_rb32、avformat_new_stream、avpriv_request_sample，使用字符串 "24-bit Paris PCM format"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a26c
// 地址：0x3a26c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a26c(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar7;
  int iVar8;

  avio_skip(*(undefined4 *)(param_1 + 0x10),param_2,4,0);
  iVar1 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  if ((iVar1 == 0) && (uVar2 = avio_rl32(*(undefined4 *)(param_1 + 0x10)), uVar2 < 2)) {
    if (uVar2 == 0) {
      iVar1 = avio_rb32();
      iVar3 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
      iVar4 = avio_rb32(*(undefined4 *)(param_1 + 0x10));
    }
    else {
      iVar1 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
      iVar3 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
      iVar4 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    }
    if (iVar4 != 0 && iVar1 != 0) {
      iVar5 = avformat_new_stream(param_1);
      if (iVar5 == 0) {
        return 0xfffffff4;
      }
      iVar8 = *(int *)(iVar5 + 8);
      *(int *)(iVar8 + 0x19c) = iVar1;
      *(int *)(iVar8 + 0x1a0) = iVar4;
      *(undefined4 *)(iVar8 + 8) = 1;
      if (iVar3 == 1) {
        avpriv_request_sample(param_1,"24-bit Paris PCM format");
        return 0xbebbb1b7;
      }
      if (iVar3 == 2) {
        *(undefined4 *)(iVar8 + 0x30) = 0x10004;
      }
      else {
        if (iVar3 != 0) {
          return 0xbebbb1b7;
        }
        if (uVar2 == 0) {
          uVar6 = 0x10001;
        }
        else {
          uVar6 = 0x10000;
        }
        *(undefined4 *)(iVar8 + 0x30) = uVar6;
      }
      uVar6 = av_get_bits_per_sample();
      iVar3 = *(int *)(iVar5 + 8);
      iVar1 = *(int *)(iVar3 + 0x1a0);
      *(undefined4 *)(iVar8 + 0x318) = uVar6;
      uVar7 = iVar1 * *(int *)(iVar3 + 0x318);
      uVar2 = uVar7 & ~((int)uVar7 >> 0x20);
      if ((int)uVar7 < 0) {
        uVar2 = uVar7 + 7;
      }
      *(int *)(iVar3 + 0x1b0) = (int)uVar2 >> 3;
      avpriv_set_pts_info(iVar5,0x40,1,*(undefined4 *)(iVar3 + 0x19c));
      avio_skip(*(undefined4 *)(param_1 + 0x10),extraout_r1,0x7e8,0);
      if (-1 < extraout_r1_00) {
        return 0;
      }
    }
  }
  return 0xbebbb1b7;
}
