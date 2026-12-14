// 功能：实现 av_get_codec_tag_string：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%c"，根据条件分支处理，包含循环遍历。
// 名称：av_get_codec_tag_string
// 地址：0x342380
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_get_codec_tag_string(char *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  char *__format;
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = 4;
  iVar3 = 0;
  do {
    uVar1 = param_3 & 0xff;
    if (uVar1 - 0x30 < 10) {
      __format = "%c";
    }
    else if ((param_3 & 0xdf) - 0x41 < 0x1a) {
      __format = "%c";
    }
    else if (uVar1 - 0x2d < 2 || (uVar1 == 0x5f || uVar1 == 0x20)) {
      __format = "%c";
    }
    else {
      __format = "[%d]";
    }
    uVar1 = snprintf(param_1,param_2,__format,uVar1,param_4);
    param_3 = param_3 >> 8;
    bVar4 = uVar1 < param_2;
    param_1 = param_1 + uVar1;
    if (bVar4) {
      param_2 = param_2 - uVar1;
    }
    iVar3 = iVar3 + uVar1;
    if (!bVar4) {
      param_2 = 0;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar3;
}
