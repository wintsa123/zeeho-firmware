// 功能：实现 av_hash_update：设置、写入或发送数据；调用 av_md5_update、av_murmur3_update、av_ripemd_update、av_sha_update、av_sha512_update，按多分支选择处理路径。
// 名称：av_hash_update
// 地址：0x2161c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hash_update(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  switch(param_1[1]) {
  case 0:
    av_md5_update(*param_1);
    return;
  case 1:
    av_murmur3_update(*param_1);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
    av_ripemd_update(*param_1);
    return;
  case 6:
  case 7:
  case 8:
    av_sha_update(*param_1);
    return;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    av_sha512_update(*param_1);
    return;
  case 0xd:
    uVar1 = av_crc(param_1[2],param_1[3],param_2,param_3);
    param_1[3] = uVar1;
    return;
  case 0xe:
    uVar1 = av_adler32_update(param_1[3]);
    param_1[3] = uVar1;
  }
  return;
}
