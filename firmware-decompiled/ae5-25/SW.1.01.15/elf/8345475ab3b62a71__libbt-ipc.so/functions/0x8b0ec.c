// 功能：功能未能确认；可见对 WebRtc_available_write、memcpy 的调用。
// 名称：WebRtc_WriteBuffer
// 地址：0x8b0ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_WriteBuffer(RingBuffer*, void const*, unsigned int) */

uint WebRtc_WriteBuffer(RingBuffer *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar3 = 0;
  if (param_2 != (void *)0x0 && param_1 != (RingBuffer *)0x0) {
    uVar1 = WebRtc_available_write(param_1);
    iVar5 = *(int *)(param_1 + 4);
    uVar4 = *(int *)(param_1 + 8) - iVar5;
    uVar3 = param_3;
    if (uVar1 <= param_3) {
      uVar3 = uVar1;
    }
    if (uVar4 < uVar3) {
      uVar1 = (iVar5 - *(int *)(param_1 + 8)) + uVar3;
      memcpy((void *)(*(int *)(param_1 + 0xc) * iVar5 + *(int *)(param_1 + 0x14)),param_2,
             uVar4 * *(int *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 0x10) = 1;
      iVar5 = 0;
    }
    else {
      uVar4 = 0;
      uVar1 = uVar3;
    }
    iVar2 = *(int *)(param_1 + 0xc);
    memcpy((void *)(iVar5 * iVar2 + *(int *)(param_1 + 0x14)),(void *)(uVar4 * iVar2 + (int)param_2)
           ,uVar1 * iVar2);
    *(uint *)(param_1 + 4) = uVar1 + *(int *)(param_1 + 4);
  }
  return uVar3;
}
