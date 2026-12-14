// 功能：实现 WebRtcSpl_RandN：处理相关业务逻辑；调用 WebRtcSpl_IncreaseSeed，操作全局量 DAT_00044860，返回处理结果。
// 名称：WebRtcSpl_RandN
// 地址：0x28626
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_RandN(void)

{
  uint uVar1;

  uVar1 = WebRtcSpl_IncreaseSeed();
  return (int)*(short *)(&DAT_00044860 + (uVar1 >> 0x17) * 2);
}
