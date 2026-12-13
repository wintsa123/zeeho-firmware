// 功能：功能未能确认；可见函数指针操作。
// 名称：entry
// 地址：0x141b0
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  network::gNetworkManager = 0;
  (*(code *)&LAB_00013ff4)
            (&network::gNetworkManager,android::sp<network::NetworkManagerItf>::~sp,&DAT_00027138);
  return;
}
