// 功能：按字节填充内存（memset）。
// 名称：WebRtcSpl_ResetResample22khzTo8khz
// 地址：0x8fa08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ResetResample22khzTo8khz(void *param_1)

{
  memset(param_1,0,0x80);
  return;
}
