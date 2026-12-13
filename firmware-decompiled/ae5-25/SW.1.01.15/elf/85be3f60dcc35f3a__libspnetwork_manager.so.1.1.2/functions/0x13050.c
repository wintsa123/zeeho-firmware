// 功能：功能未能确认；可见将 0 写入 DAT_00026118 的操作。
// 名称：entry
// 地址：0x13050
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  DAT_00026118 = 0;
  (*(code *)&LAB_00012e50)
            (&DAT_00026118,android::sp<spnetwork::SPNetworkMsgListenerImpl>::~sp,&DAT_00026110);
  return;
}
