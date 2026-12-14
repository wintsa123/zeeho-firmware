// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 playback::SPMetaData::destroy、LogPrint，使用字符串 "<1>[playerfunc][%s %s %s %d] INF:"，根据条件分支处理，读写参数对象字段。
// 名称：destroy
// 地址：0x17dcc
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::SPMetaData::destroy(playback::SPMetaData*) */

void playback::SPMetaData::destroy(SPMetaData *param_1)

{
  LogPrint("<1>[playerfunc][%s %s %s %d] INF: ","","SPMetaData.cpp","destroy",0x15,".\n");
  if (param_1 == (SPMetaData *)0x0) {
    LogPrint("<3>[playerfunc][%s %s %s %d] ERR: ","","SPMetaData.cpp","destroy",0x19,"m is null\n");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00017e08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x40))(param_1);
  return;
}
