// 功能：功能未能确认；可见对 opus_multistream_encoder_get_size、opus_multistream_encoder_init 的调用。
// 名称：opus_multistream_encoder_create
// 地址：0x353b8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void * opus_multistream_encoder_create
                 (undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int *param_7)

{
  size_t __size;
  void *__ptr;
  int iVar1;

  if (((param_2 - 1U < 0xff) && ((param_4 <= param_3 && 0 < param_3) && -1 < param_4)) &&
     (param_3 <= 0xff - param_4)) {
    __size = opus_multistream_encoder_get_size(param_3,param_4);
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      if (param_7 == (int *)0x0) {
        return (void *)0x0;
      }
      *param_7 = -7;
    }
    else {
      iVar1 = opus_multistream_encoder_init(__ptr,param_1,param_2,param_3,param_4,param_5,param_6);
      if (iVar1 != 0) {
        free(__ptr);
        __ptr = (void *)0x0;
      }
      if (param_7 != (int *)0x0) {
        *param_7 = iVar1;
        return __ptr;
      }
    }
  }
  else {
    if (param_7 == (int *)0x0) {
      return (void *)0x0;
    }
    __ptr = (void *)0x0;
    *param_7 = -1;
  }
  return __ptr;
}
