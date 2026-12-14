// 功能：PBAP 客户端套接字发送：把缓冲区与长度交给已注册的 PBAP/GOEP 发送函数指针。
// 名称：lib_pbap_client_socket_send
// 地址：0x6fb58
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* lib_pbap_client_socket_send(unsigned char const*, unsigned short) */

void lib_pbap_client_socket_send(uchar *param_1,ushort param_2)

{
  (*(code *)&LAB_0002fef0)(DAT_001722a4,param_1,param_2);
  return;
}
