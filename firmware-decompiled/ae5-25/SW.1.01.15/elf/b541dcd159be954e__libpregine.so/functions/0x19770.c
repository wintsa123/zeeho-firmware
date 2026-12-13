// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：PE_FILE_SetTSPLPlaybackInfo
// 地址：0x19770
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_FILE_SetTSPLPlaybackInfo(void)

{
  __android_log_print(5,"FilePlayerIPC","[%s][%d] This function is no longer used\n",
                      "PE_FILE_SetTSPLPlaybackInfo",0x46a);
  return 0xffffffc8;
}
