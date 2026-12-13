// 功能：功能未能确认。
// 名称：inet_port
// 地址：0x192d90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::inet_port(sockaddr const*) */

ushort CarbitECSDK::SockUtil::inet_port(sockaddr *param_1)

{
  return *(ushort *)param_1->sa_data << 8 | *(ushort *)param_1->sa_data >> 8;
}
