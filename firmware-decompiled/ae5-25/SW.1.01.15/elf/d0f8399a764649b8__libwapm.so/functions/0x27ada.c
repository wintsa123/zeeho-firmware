// 功能：实现 WebRtcSpl_OnesArrayW32：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_OnesArrayW32
// 地址：0x27ada
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_OnesArrayW32(int param_1,int param_2)

{
  int iVar1;

  for (iVar1 = 0; (short)iVar1 < param_2; iVar1 = iVar1 + 1) {
    *(undefined4 *)(param_1 + iVar1 * 4) = 1;
  }
  return;
}
