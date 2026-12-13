// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp
// 地址：0x13f84
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall android::sp<network::NetDevice>::sp(sp<network::NetDevice> *this,sp *param_1)

{
  sp(this,param_1);
  return;
}
