// 功能：查询环形缓冲当前可读元素数，考虑回绕标志。
// 名称：WebRtc_available_read
// 地址：0x8b0c0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_available_read(RingBuffer const*) */

int WebRtc_available_read(RingBuffer *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != (RingBuffer *)0x0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return *(int *)(param_1 + 4) - *(int *)param_1;
    }
    iVar1 = (*(int *)(param_1 + 8) + *(int *)(param_1 + 4)) - *(int *)param_1;
  }
  return iVar1;
}
