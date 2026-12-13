// 功能：功能未能确认；可见对 _S_initialize、locale 的调用。
// 名称：classic
// 地址：0x239d7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::locale::classic() */

undefined * std::locale::classic(void)

{
  _S_initialize();
  locale((locale *)&DAT_003755e0,_S_classic);
  return &DAT_003755e0;
}
