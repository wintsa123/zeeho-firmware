// 功能：实现 entry：处理相关业务逻辑；操作全局量 DAT_0002a150、LAB_00015e14。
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
