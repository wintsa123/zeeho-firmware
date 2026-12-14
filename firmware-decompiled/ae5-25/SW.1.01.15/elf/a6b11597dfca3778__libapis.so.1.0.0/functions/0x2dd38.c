// 功能：0x4b9b8 的过程链接表入口，通过槽 0x7e094 转发到 apis::socket_l::CmdSocketClient::wifiDisconnectedHandle()，本件定义在 0x4b8f8。
// 名称：plt__ZN4apis8socket_l15CmdSocketClient22wifiDisconnectedHandleEv
// 地址：0x2dd38
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2dd3c 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN4apis8socket_l15CmdSocketClient22wifiDisconnectedHandleEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002dd44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN4apis8socket_l15CmdSocketClient22wifiDisconnectedHandleEv_0007e094)();
  return;
}
