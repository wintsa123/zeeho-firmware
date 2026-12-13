// 功能：功能未能确认；可见将 0 写入 DAT_00029148 的操作。
// 名称：entry
// 地址：0x15b58
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  DAT_00029148 = 0;
  (*(code *)&LAB_0001591c)
            (&DAT_00029148,android::sp<spnetwork::SPWifiEventListenerImpl>::~sp,&DAT_00029140);
  return;
}
