// 功能：移动环形缓冲读指针：按可用读写量夹紧偏移并处理跨越边界时的回绕标志。
// 名称：WebRtc_MoveReadPtr
// 地址：0x8b168
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_MoveReadPtr(RingBuffer*, int) */

void WebRtc_MoveReadPtr(RingBuffer *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 != (RingBuffer *)0x0) {
    iVar1 = WebRtc_available_write(param_1);
    iVar2 = WebRtc_available_read(param_1);
    iVar3 = *(int *)(param_1 + 8);
    if (param_2 <= iVar2) {
      iVar2 = param_2;
    }
    if (iVar2 < -iVar1) {
      iVar2 = -iVar1;
    }
    iVar2 = *(int *)param_1 + iVar2;
    if (iVar3 < iVar2) {
      iVar2 = iVar2 - iVar3;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else if (iVar2 < 0) {
      iVar2 = iVar2 + iVar3;
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
    *(int *)param_1 = iVar2;
  }
  return;
}
