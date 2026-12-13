// 功能：功能未能确认；可见对 LogPrint、ClientMetaData::ClientMetaData 的调用。
// 名称：create
// 地址：0x15398
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::SPMetaData::create(char const*, char const*) */

ClientMetaData * playback::SPMetaData::create(char *param_1,char *param_2)

{
  ClientMetaData *this;

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    LogPrint("<3>[-lplayback][%s %s %s %d] ERR: ","","SPMetaData.cpp","create",0xc,
             "invalid name(0x%x) or type(0x%x)",param_1,param_2);
    return (ClientMetaData *)0x0;
  }
  LogPrint("<1>[-lplayback][%s %s %s %d] INF: ","","SPMetaData.cpp","create",0xf,".\n");
  this = operator_new(0xc);
  ClientMetaData::ClientMetaData(this,param_1);
  return this;
}
