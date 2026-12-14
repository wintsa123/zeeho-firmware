// 功能：释放环形缓冲的数据数组和元数据结构。
// 名称：WebRtc_FreeBuffer
// 地址：0x8b0a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_FreeBuffer(void*) */

void WebRtc_FreeBuffer(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0x14));
  free(param_1);
  return;
}
