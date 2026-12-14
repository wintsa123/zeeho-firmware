// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb16、FUN_0009f228、avpriv_report_missing_feature、av_get_bits_per_sample、avpriv_request_sample，使用字符串 "ADPCM in RSO"，并访问全局量 DAT_000c4470，根据条件分支处理。
// 名称：FUN_0007fbc0
// 地址：0x7fbc0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007fbc0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = avio_rb16(uVar7);
  iVar2 = avio_rb16(uVar7);
  uVar3 = avio_rb16(uVar7);
  avio_rb16(uVar7);
  iVar4 = FUN_0009f228(&DAT_000c4470,uVar1);
  if (iVar4 == 0x11001) {
    avpriv_report_missing_feature(param_1,"ADPCM in RSO");
    uVar1 = 0xbaa8beb0;
  }
  else {
    iVar5 = av_get_bits_per_sample();
    if (iVar5 == 0) {
      avpriv_request_sample(param_1,"Unknown bits per sample");
      uVar1 = 0xbaa8beb0;
    }
    else {
      iVar6 = avformat_new_stream(param_1,0);
      if (iVar6 == 0) {
        uVar1 = 0xfffffff4;
      }
      else {
        uVar7 = FUN_000ad060(iVar2 << 3,iVar5);
        iVar2 = *(int *)(iVar6 + 8);
        *(undefined4 *)(iVar6 + 0x3c) = 0;
        *(undefined4 *)(iVar6 + 0x38) = uVar7;
        *(int *)(iVar2 + 0x30) = iVar4;
        *(undefined4 *)(iVar2 + 0x34) = uVar1;
        *(undefined4 *)(iVar2 + 0x19c) = uVar3;
        *(undefined4 *)(iVar2 + 0x1c0) = 4;
        *(undefined4 *)(iVar2 + 0x1c4) = 0;
        *(undefined4 *)(iVar2 + 8) = 1;
        *(undefined4 *)(iVar2 + 0x1a0) = 1;
        *(undefined4 *)(iVar2 + 0x1b0) = 1;
        avpriv_set_pts_info(iVar6,0x40,1,uVar3);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
