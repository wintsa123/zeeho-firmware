// 功能：功能未能确认；可见对 WebRtc_available_read、memcpy 的调用。
// 名称：WebRtc_ReadBuffer
// 地址：0x373b0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

uint WebRtc_ReadBuffer(int *param_1,undefined4 *param_2,void *param_3,uint param_4)

{
  uint uVar1;
  void *__src;
  int iVar2;
  int iVar3;
  size_t __n;
  void *__src_00;
  size_t __n_00;

  if (param_1 == (int *)0x0) {
    param_4 = 0;
  }
  else if (param_3 == (void *)0x0) {
    param_4 = 0;
  }
  else if (param_2 == (undefined4 *)0x0) {
    param_4 = 0;
  }
  else {
    uVar1 = WebRtc_available_read();
    iVar3 = *param_1;
    __src_00 = (void *)param_1[5];
    iVar2 = param_1[3];
    __src = (void *)(iVar2 * iVar3 + (int)__src_00);
    if (uVar1 <= param_4) {
      param_4 = uVar1;
    }
    uVar1 = param_1[2] - iVar3;
    if ((uVar1 < param_4) && (__n = iVar2 * ((iVar3 - param_1[2]) + param_4), __n != 0)) {
      __n_00 = iVar2 * uVar1;
      memcpy(param_3,__src,__n_00);
      memcpy((void *)((int)param_3 + __n_00),__src_00,__n);
      *param_2 = param_3;
    }
    else {
      *param_2 = __src;
    }
    WebRtc_MoveReadPtr(param_1,param_4);
  }
  return param_4;
}
