// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<service_framework::IPCInt32>
// 地址：0x12a08
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<service_framework::IPCInt32>(IPCInt32 *param_1)

{
  _Destroy<service_framework::IPCInt32>(param_1);
  return;
}
