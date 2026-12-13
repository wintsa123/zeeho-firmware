// 功能：将调用转交给 l2cap_unregister_service。
// 名称：Blueware_Sdp_DeInit
// 地址：0x62800
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void Blueware_Sdp_DeInit(void)

{
  l2cap_unregister_service(1);
  return;
}
