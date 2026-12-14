// 功能：实现 av_hash_init：初始化、分配或创建对象并建立所需关联；调用 av_md5_init、av_murmur3_init、av_ripemd_init、av_sha_init、av_sha512_init，按多分支选择处理路径。
// 名称：av_hash_init
// 地址：0x21584
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hash_init(undefined4 *param_1)

{
  switch(param_1[1]) {
  case 0:
    av_md5_init(*param_1);
    return;
  case 1:
    av_murmur3_init(*param_1);
    return;
  case 2:
    av_ripemd_init(*param_1,0x80);
    return;
  case 3:
    av_ripemd_init(*param_1,0xa0);
    return;
  case 4:
    av_ripemd_init(*param_1,0x100);
    return;
  case 5:
    av_ripemd_init(*param_1,0x140);
    return;
  case 6:
    av_sha_init(*param_1,0xa0);
    return;
  case 7:
    av_sha_init(*param_1,0xe0);
    return;
  case 8:
    av_sha_init(*param_1,0x100);
    return;
  case 9:
    av_sha512_init(*param_1,0xe0);
    return;
  case 10:
    av_sha512_init(*param_1,0x100);
    return;
  case 0xb:
    av_sha512_init(*param_1,0x180);
    return;
  case 0xc:
    av_sha512_init(*param_1,0x200);
    return;
  case 0xd:
    param_1[3] = 0xffffffff;
    return;
  case 0xe:
    param_1[3] = 1;
  }
  return;
}
