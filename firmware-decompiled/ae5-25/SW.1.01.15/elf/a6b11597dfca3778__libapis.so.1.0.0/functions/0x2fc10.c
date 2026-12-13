// 功能：通过过程链接表转发对 OTAControl::send_bootstrap_request 的调用。
// 名称：send_bootstrap_request
// 地址：0x2fc10
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
OTAControl::send_bootstrap_request
          (OTAControl *this,char *param_1,char *param_2,aiot_sysdep_network_cred_t *param_3,
          demo_info_t *param_4)

{
  send_bootstrap_request(this,param_1,param_2,param_3,param_4);
  return;
}
