// 功能：实现 av_realloc：处理相关业务逻辑；调用 realloc，操作全局量 DAT_0005a1c4，根据条件分支处理，返回处理结果。
// 名称：av_realloc
// 地址：0x24804
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void * av_realloc(void *param_1,size_t param_2)

{
  void *pvVar1;

  if (DAT_0005a1c4 - 0x20U < param_2) {
    return (void *)0x0;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  pvVar1 = realloc(param_1,param_2);
  return pvVar1;
}
