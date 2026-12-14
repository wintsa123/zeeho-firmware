// 功能：实现 _INIT_3：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_0006ba88、DAT_0006ba8c。
// 名称：_INIT_3
// 地址：0x37070
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  DAT_0006ba88 = 0;
  DAT_0006ba8c = 0;
  DAT_0006ba90 = 0;
  __aeabi_atexit(&DAT_0006ba88,
                 std::
                 vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::
                 ~vector,&DAT_0006b7c0);
  return;
}
