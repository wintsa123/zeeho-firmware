// 功能：实现 av_samples_alloc：初始化、分配或创建对象并建立所需关联；调用 av_samples_get_buffer_size、av_malloc、av_samples_fill_arrays、av_free、av_samples_set_silence，根据条件分支处理，返回处理结果。
// 名称：av_samples_alloc
// 地址：0x2e98c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_samples_alloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  void *__ptr;

  iVar1 = av_samples_get_buffer_size(0,param_3,param_4,param_5,param_6);
  if (-1 < iVar1) {
    __ptr = (void *)av_malloc();
    if (__ptr == (void *)0x0) {
      iVar1 = -0xc;
    }
    else {
      iVar1 = av_samples_fill_arrays(param_1,param_2,__ptr,param_3,param_4,param_5,param_6);
      if (iVar1 < 0) {
        av_free(__ptr);
        return iVar1;
      }
      av_samples_set_silence(param_1,0,param_4,param_3,param_5);
    }
  }
  return iVar1;
}
