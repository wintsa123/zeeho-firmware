// 功能：实现 opus_multistream_surround_encoder_create：初始化、分配或创建对象并建立所需关联；调用 opus_multistream_surround_encoder_get_size、malloc、opus_multistream_surround_encoder_init、free，根据条件分支处理，读写参数对象字段。
// 名称：opus_multistream_surround_encoder_create
// 地址：0x35468
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void * opus_multistream_surround_encoder_create
                 (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int *param_8)

{
  size_t __size;
  void *__ptr;
  int iVar1;
  void *pvVar2;

  if (param_2 - 1U < 0xff) {
    __size = opus_multistream_surround_encoder_get_size(param_2,param_3);
    if (__size != 0) {
      __ptr = malloc(__size);
      if (__ptr == (void *)0x0) {
        if (param_8 == (int *)0x0) {
          return (void *)0x0;
        }
        *param_8 = -7;
      }
      else {
        iVar1 = opus_multistream_surround_encoder_init
                          (__ptr,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        pvVar2 = __ptr;
        if (iVar1 != 0) {
          pvVar2 = (void *)0x0;
          free(__ptr);
        }
        __ptr = pvVar2;
        if (param_8 != (int *)0x0) {
          *param_8 = iVar1;
        }
      }
      return __ptr;
    }
    if (param_8 != (int *)0x0) {
      *param_8 = -5;
      return (void *)0x0;
    }
  }
  else if (param_8 != (int *)0x0) {
    *param_8 = -1;
    return (void *)0x0;
  }
  return (void *)0x0;
}
