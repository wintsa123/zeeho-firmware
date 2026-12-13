// 功能：功能未能确认；可见将 0 写入 DAT_0002a150 的操作。
// 名称：entry
// 地址：0x1605c
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  DAT_0002a150 = 0;
  (*(code *)&LAB_00015e14)
            (&DAT_0002a150,android::sp<spnetwork::SPWifiEventListenerImpl>::~sp,&DAT_0002a148);
  return;
}
