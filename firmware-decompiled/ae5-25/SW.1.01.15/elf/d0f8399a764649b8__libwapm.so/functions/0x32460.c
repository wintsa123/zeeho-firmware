// 功能：调用 free 释放堆内存。
// 名称：WebRtcNs_Free
// 地址：0x32460
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNs_Free(void *param_1)

{
  free(param_1);
  return 0;
}
