// 功能：实现 av_vorbis_parse_init：解析输入并执行相应处理流程；调用 av_mallocz、avpriv_split_xiph_headers、av_log、memcmp、FUN_00374880，使用字符串 "Extradata corrupt. "，并访问全局量 DAT_005bde90，根据条件分支处理。
// 名称：av_vorbis_parse_init
// 地址：0x374c28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 * av_vorbis_parse_init(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_2c;
  char *local_28 [2];
  undefined4 local_20;
  int local_1c [2];
  undefined4 local_14;

  puVar1 = (undefined4 *)av_mallocz(0x124);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_005bde90;
    puVar1[1] = 1;
    local_2c = puVar1;
    iVar2 = avpriv_split_xiph_headers(param_1,param_2,0x1e,local_28,local_1c);
    if (iVar2 < 0) {
      av_log(puVar1,0x10,"Extradata corrupt.\n");
    }
    else if (local_1c[0] < 0x1e) {
      av_log(puVar1,0x10,"Id header is too short\n");
    }
    else if (*local_28[0] == '\x01') {
      iVar2 = memcmp(local_28[0] + 1,"vorbis",6);
      if (iVar2 == 0) {
        if ((int)((uint)(byte)local_28[0][0x1d] << 0x1f) < 0) {
          puVar1[3] = 1 << (local_28[0][0x1c] & 0xfU);
          puVar1[4] = 1 << (uint)((byte)local_28[0][0x1c] >> 4);
          iVar2 = FUN_00374880(puVar1,local_20,local_14);
          if (-1 < iVar2) {
            puVar1[2] = 1;
            puVar1[5] = puVar1[puVar1[6] + 3];
            return local_2c;
          }
        }
        else {
          av_log(puVar1,0x10,"Invalid framing bit in Id header\n");
        }
      }
      else {
        av_log(puVar1,0x10,"Invalid packet signature in Id header\n");
      }
    }
    else {
      av_log(puVar1,0x10,"Wrong packet type in Id header\n");
    }
    av_vorbis_parse_free(&local_2c);
  }
  return (undefined4 *)0x0;
}
