// 功能：实现 av_hash_final：处理相关业务逻辑；调用 av_md5_final、av_murmur3_final、av_ripemd_final、av_sha_final、av_sha512_final，按多分支选择处理路径，读写参数对象字段。
// 名称：av_hash_final
// 地址：0x21688
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hash_final(undefined4 *param_1,uint *param_2)

{
  uint uVar1;

  switch(param_1[1]) {
  case 0:
    av_md5_final(*param_1);
    return;
  case 1:
    av_murmur3_final(*param_1);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
    av_ripemd_final(*param_1);
    return;
  case 6:
  case 7:
  case 8:
    av_sha_final(*param_1);
    return;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    av_sha512_final(*param_1);
    return;
  case 0xd:
    uVar1 = ~param_1[3];
    *param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    return;
  case 0xe:
    uVar1 = param_1[3];
    *param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  }
  return;
}
