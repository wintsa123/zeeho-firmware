// 功能：通过过程链接表转发对 spp_socket_write 的调用。
// 名称：spp_socket_write
// 地址：0x15c44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void spp_socket_write(BTAddr_ *param_1,uint param_2,void *param_3,int param_4)

{
  spp_socket_write(param_1,param_2,param_3,param_4);
  return;
}
