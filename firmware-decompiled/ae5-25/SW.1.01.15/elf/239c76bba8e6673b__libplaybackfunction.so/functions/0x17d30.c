// 功能：功能未能确认；可见对 LogPrint、FFmpegMetaData::FFmpegMetaData 的调用。
// 名称：create
// 地址：0x17d30
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::SPMetaData::create(char const*, char const*) */

FFmpegMetaData * playback::SPMetaData::create(char *param_1,char *param_2)

{
  FFmpegMetaData *this;

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    LogPrint("<3>[playerfunc][%s %s %s %d] ERR: ","","SPMetaData.cpp","create",0xc,
             "invalid name(0x%x) or type(0x%x)",param_1,param_2);
    return (FFmpegMetaData *)0x0;
  }
  LogPrint("<1>[playerfunc][%s %s %s %d] INF: ","","SPMetaData.cpp","create",0xf,".\n");
  this = operator_new(0x90);
  FFmpegMetaData::FFmpegMetaData(this);
  return this;
}
