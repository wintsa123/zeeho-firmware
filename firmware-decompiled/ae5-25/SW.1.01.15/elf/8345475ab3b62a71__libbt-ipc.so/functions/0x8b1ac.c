// 功能：功能未能确认；可见对 WebRtc_available_read、memcpy 的调用。
// 名称：WebRtc_ReadBuffer
// 地址：0x8b1ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_ReadBuffer(RingBuffer*, void**, void*, unsigned int) */

uint WebRtc_ReadBuffer(RingBuffer *param_1,void **param_2,void *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  void *__src;
  int iVar3;
  uint uVar4;
  size_t __n;
  void *__src_00;
  size_t __n_00;

  if (param_3 == (void *)0x0 || param_1 == (RingBuffer *)0x0) {
    return 0;
  }
  uVar1 = WebRtc_available_read(param_1);
  iVar2 = *(int *)param_1;
  uVar4 = *(int *)(param_1 + 8) - iVar2;
  if (uVar1 <= param_4) {
    param_4 = uVar1;
  }
  if (uVar4 < param_4) {
    iVar3 = *(int *)(param_1 + 0xc);
    __src_00 = *(void **)(param_1 + 0x14);
    __n = iVar3 * ((iVar2 - *(int *)(param_1 + 8)) + param_4);
    __n_00 = iVar3 * uVar4;
    __src = (void *)(iVar3 * iVar2 + (int)__src_00);
    if (__n == 0) goto LAB_0008b21c;
    memcpy(param_3,__src,__n_00);
    memcpy((void *)((int)param_3 + __n_00),__src_00,__n);
    if (param_2 == (void **)0x0) goto LAB_0008b220;
    __src = param_3;
  }
  else {
    __n_00 = *(int *)(param_1 + 0xc) * param_4;
    __src = (void *)(*(int *)(param_1 + 0xc) * iVar2 + *(int *)(param_1 + 0x14));
LAB_0008b21c:
    if (param_2 == (void **)0x0) {
      memcpy(param_3,__src,__n_00);
      goto LAB_0008b220;
    }
  }
  *param_2 = __src;
LAB_0008b220:
  WebRtc_MoveReadPtr(param_1,param_4);
  return param_4;
}
