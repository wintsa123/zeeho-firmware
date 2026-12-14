// 功能：实现 WebRtc_FreeDelayEstimator：执行同步、等待或加解锁操作；调用 free、WebRtc_FreeBinaryDelayEstimator，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtc_FreeDelayEstimator
// 地址：0x37890
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_FreeDelayEstimator(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
      *param_1 = 0;
    }
    if ((void *)param_1[1] != (void *)0x0) {
      free((void *)param_1[1]);
      param_1[1] = 0;
    }
    WebRtc_FreeBinaryDelayEstimator(param_1[5]);
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
