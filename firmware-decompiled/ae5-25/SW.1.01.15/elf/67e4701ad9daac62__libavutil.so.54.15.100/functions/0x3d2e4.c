// 功能：实现 av_get_media_type_string：查询、读取或获取所需数据；使用字符串 "video"，按多分支选择处理路径，返回处理结果。
// 名称：av_get_media_type_string
// 地址：0x3d2e4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_get_media_type_string(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "video";
  case 1:
    return "audio";
  case 2:
    return "data";
  case 3:
    return "subtitle";
  case 4:
    return "attachment";
  default:
    return (char *)0x0;
  }
}
