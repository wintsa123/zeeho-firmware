// 功能：实现 avpriv_vorbis_parse_extradata：解析输入并执行相应处理流程；调用 avpriv_split_xiph_headers、av_log、memcmp、FUN_00374880，使用字符串 "Extradata corrupt. "，并访问全局量 DAT_005bde90，根据条件分支处理。
// 名称：avpriv_vorbis_parse_extradata
// 地址：0x374d74
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_vorbis_parse_extradata(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *local_30 [2];
  undefined4 local_28;
  int local_24 [2];
  undefined4 local_1c;

  uVar1 = *(undefined4 *)(param_1 + 0x60);
  uVar3 = *(undefined4 *)(param_1 + 100);
  *param_2 = &DAT_005bde90;
  param_2[1] = 1;
  iVar2 = avpriv_split_xiph_headers(uVar1,uVar3,0x1e,local_30,local_24);
  if (iVar2 < 0) {
    av_log(param_2,0x10,"Extradata corrupt.\n");
    return iVar2;
  }
  if (local_24[0] < 0x1e) {
    iVar2 = -0x41444e49;
    av_log(param_2,0x10,"Id header is too short\n");
  }
  else if (*local_30[0] == '\x01') {
    iVar2 = memcmp(local_30[0] + 1,"vorbis",6);
    if (iVar2 == 0) {
      if ((int)((uint)(byte)local_30[0][0x1d] << 0x1f) < 0) {
        param_2[3] = 1 << (local_30[0][0x1c] & 0xfU);
        param_2[4] = 1 << (uint)((byte)local_30[0][0x1c] >> 4);
        iVar2 = FUN_00374880(param_2,local_28,local_1c);
        if (-1 < iVar2) {
          param_2[2] = 1;
          param_2[5] = param_2[param_2[6] + 3];
          iVar2 = 0;
        }
      }
      else {
        iVar2 = -0x41444e49;
        av_log(param_2,0x10,"Invalid framing bit in Id header\n");
      }
    }
    else {
      iVar2 = -0x41444e49;
      av_log(param_2,0x10,"Invalid packet signature in Id header\n");
    }
  }
  else {
    iVar2 = -0x41444e49;
    av_log(param_2,0x10,"Wrong packet type in Id header\n");
  }
  return iVar2;
}
