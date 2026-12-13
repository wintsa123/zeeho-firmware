// 功能：将 *param_1 * 0x10dcd + 1 & 0x7fffffff 写入 *param_1。
// 名称：WebRtcSpl_IncreaseSeed
// 地址：0x28604
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_IncreaseSeed(uint *param_1)

{
  *param_1 = *param_1 * 0x10dcd + 1 & 0x7fffffff;
  return;
}
