// 功能：实现 metadata：处理相关业务逻辑；调用 playback::FFmpegMetaData::metadata、av_dict_get、LogPrint、strdup，使用字符串 "<2>[ playback ][%s %s %s %d] WRN:"，根据条件分支处理，读写参数对象字段。
// 名称：metadata
// 地址：0x14468
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::metadata(char const*) */

char * __thiscall playback::FFmpegMetaData::metadata(FFmpegMetaData *this,char *param_1)

{
  char *pcVar1;
  int iVar2;

  if (*(int *)(this + 8) == 0) {
    return (char *)0x0;
  }
  iVar2 = av_dict_get(*(undefined4 *)(*(int *)(this + 8) + 0x474),param_1,0);
  if (iVar2 == 0) {
    LogPrint("<2>[ playback ][%s %s %s %d] WRN: ","","FFmpegMetaData.cpp","metadata",0x2c8,
             "found %s value failed\n",param_1);
    return (char *)0x0;
  }
  pcVar1 = strdup(*(char **)(iVar2 + 4));
  return pcVar1;
}
