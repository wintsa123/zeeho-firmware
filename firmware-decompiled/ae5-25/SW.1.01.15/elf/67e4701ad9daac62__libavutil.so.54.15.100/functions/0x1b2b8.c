// 功能：实现 av_bprint_finalize：清理、释放相关资源或注销对象；调用 av_freep、av_malloc、memcpy、av_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_bprint_finalize
// 地址：0x1b2b8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_bprint_finalize(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  uint __n;

  uVar2 = param_1[2];
  __n = param_1[1] + 1U;
  if (uVar2 <= param_1[1] + 1U) {
    __n = uVar2;
  }
  if (param_2 == (int *)0x0) {
    if ((int *)*param_1 != param_1 + 4) {
      av_freep(param_1);
      param_1[2] = __n;
      return 0;
    }
    uVar1 = 0;
  }
  else {
    if ((int *)*param_1 == param_1 + 4) {
      __dest = (void *)av_malloc(__n);
      if (__dest == (void *)0x0) {
        uVar1 = 0xfffffff4;
      }
      else {
        memcpy(__dest,(void *)*param_1,__n);
        uVar1 = 0;
      }
    }
    else {
      __dest = (void *)av_realloc((int *)*param_1,__n,uVar2,param_1 + 4,param_4);
      if (__dest == (void *)0x0) {
        __dest = (void *)*param_1;
      }
      uVar1 = 0;
      *param_1 = 0;
    }
    *param_2 = (int)__dest;
  }
  param_1[2] = __n;
  return uVar1;
}
