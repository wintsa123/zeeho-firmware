// 功能：AudioAutoDump：清除 DumpInfo。
// 名称：clearDumpInfo
// 地址：0x2eae8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioAutoDump::clearDumpInfo() */

void AudioAutoDump::clearDumpInfo(void)

{
  pthread_mutex_lock((pthread_mutex_t *)mListMutex);
  _clearDumpInfoList();
  _updateDumpConfigFile();
  pthread_mutex_unlock((pthread_mutex_t *)mListMutex);
  return;
}
