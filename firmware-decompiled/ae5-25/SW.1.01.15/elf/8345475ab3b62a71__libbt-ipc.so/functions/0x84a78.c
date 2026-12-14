// 功能：处理 AEC 帧队列：把近端/远端样本写入环形缓冲，按延迟调整读指针并循环消费 0x40 点块，再读出处理后的近端及 32k 参考输出。
// 名称：WebRtcAec_ProcessFrame
// 地址：0x84a78
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_ProcessFrame(AecCore*, short const*, short const*, int, short*, short*) */

void WebRtcAec_ProcessFrame
               (AecCore *param_1,short *param_2,short *param_3,int param_4,short *param_5,
               short *param_6)

{
  uint uVar1;
  int iVar2;

  iVar2 = (*(int *)(param_1 + 8) - param_4) + -0x20;
  if (iVar2 < 0) {
    iVar2 = (*(int *)(param_1 + 8) - param_4) + 0x1f;
  }
  WebRtc_WriteBuffer(*(RingBuffer **)(param_1 + 0x18),param_2,0x50);
  if (*(int *)(param_1 + 0xd69c) == 32000) {
    WebRtc_WriteBuffer(*(RingBuffer **)(param_1 + 0x20),param_3,0x50);
  }
  if (*(int *)(param_1 + 0xd694) < 0x50) {
    WebRtcAec_MoveFarReadPtr(param_1,~*(uint *)(param_1 + 0xd698));
  }
  WebRtc_MoveReadPtr(*(RingBuffer **)(param_1 + 0xd690),iVar2 >> 6);
  iVar2 = WebRtc_MoveReadPtr(*(RingBuffer **)(param_1 + 0xd68c),iVar2 >> 6);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar2 * -0x40;
  while (uVar1 = WebRtc_available_read(*(RingBuffer **)(param_1 + 0x18)), 0x3f < uVar1) {
    FUN_00081b60(param_1);
  }
  *(int *)(param_1 + 0xd694) = *(int *)(param_1 + 0xd694) + -0x50;
  iVar2 = WebRtc_available_read(*(RingBuffer **)(param_1 + 0x1c));
  if (iVar2 < 0x50) {
    WebRtc_MoveReadPtr(*(RingBuffer **)(param_1 + 0x1c),iVar2 + -0x50);
    if (*(int *)(param_1 + 0xd69c) == 32000) {
      WebRtc_MoveReadPtr(*(RingBuffer **)(param_1 + 0x24),iVar2 + -0x50);
    }
  }
  WebRtc_ReadBuffer(*(RingBuffer **)(param_1 + 0x1c),(void **)0x0,param_5,0x50);
  if (*(int *)(param_1 + 0xd69c) == 32000) {
    WebRtc_ReadBuffer(*(RingBuffer **)(param_1 + 0x24),(void **)0x0,param_6,0x50);
    return;
  }
  return;
}
