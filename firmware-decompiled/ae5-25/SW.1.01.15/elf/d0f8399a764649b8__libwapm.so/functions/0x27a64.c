// 功能：实现 WebRtcSpl_MemSetW32：设置、写入或发送数据；包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_MemSetW32
// 地址：0x27a64
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_MemSetW32(undefined4 *param_1,undefined4 param_2,int param_3)

{
  for (; 0 < param_3; param_3 = param_3 + -1) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  return;
}
