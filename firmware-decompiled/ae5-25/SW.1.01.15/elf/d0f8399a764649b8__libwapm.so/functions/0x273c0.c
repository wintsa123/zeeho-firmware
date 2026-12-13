// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// 名称：Pull
// 地址：0x273c0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Resampler::Pull(short*, int, int&) */

undefined4 webrtc::Resampler::Pull(short *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x18) == 0x11) && ((int)param_3 <= *(int *)(param_1 + 0xc))) {
    memcpy((void *)param_2,*(void **)(param_1 + 8),(int)param_3 << 2);
    memmove(*(void **)(param_1 + 8),(void *)((int)*(void **)(param_1 + 8) + (int)param_3 * 2),
            (*(int *)(param_1 + 0xc) - (int)param_3) * 2);
    uVar1 = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - (int)param_3;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
