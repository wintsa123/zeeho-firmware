// 功能：实现 opus_encoder_create：初始化、分配或创建对象并建立所需关联；调用 opus_encoder_get_size、malloc、opus_encoder_init、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：opus_encoder_create
// 地址：0x31c50
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void * opus_encoder_create(int param_1,int param_2,uint param_3,int *param_4)

{
  size_t __size;
  void *__ptr;
  int iVar1;
  bool bVar2;

  if (((param_1 == 48000 || param_1 == 24000) ||
      (param_1 == 8000 || (param_1 == 16000 || param_1 == 12000))) && (param_2 - 1U < 2)) {
    bVar2 = 0x802 < param_3;
    if (param_3 != 0x803) {
      bVar2 = param_3 != 0x800;
    }
    if (!bVar2 || (param_3 == 0x803 || param_3 == 0x801)) {
      __size = opus_encoder_get_size(param_2);
      __ptr = malloc(__size);
      if (__ptr == (void *)0x0) {
        if (param_4 == (int *)0x0) {
          return (void *)0x0;
        }
        *param_4 = -7;
        return (void *)0x0;
      }
      iVar1 = opus_encoder_init(__ptr,param_1,param_2,param_3);
      if (param_4 != (int *)0x0) {
        *param_4 = iVar1;
      }
      if (iVar1 == 0) {
        return __ptr;
      }
      free(__ptr);
      return (void *)0x0;
    }
  }
  if (param_4 == (int *)0x0) {
    return (void *)0x0;
  }
  *param_4 = -1;
  return (void *)0x0;
}
