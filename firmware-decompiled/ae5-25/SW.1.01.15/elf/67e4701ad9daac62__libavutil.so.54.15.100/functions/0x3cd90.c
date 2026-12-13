// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：av_timecode_make_mpeg_tc_string
// 地址：0x3cd90
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_timecode_make_mpeg_tc_string(char *param_1,uint param_2)

{
  uchar param6;

  if ((param_2 & 0x1000000) == 0) {
    param6 = ':';
  }
  else {
    param6 = ';';
  }
  snprintf(param_1,0x10,"%02u:%02u:%02u%c%02u",(param_2 & 0xffffff) >> 0x13,
           (param_2 & 0x7ffff) >> 0xd,(param_2 & 0xfff) >> 6,param6,param_2 & 0x3f);
  return param_1;
}
