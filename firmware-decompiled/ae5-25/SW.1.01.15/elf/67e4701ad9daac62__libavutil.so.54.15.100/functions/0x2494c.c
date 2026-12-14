// 功能：实现 av_strdup：处理相关业务逻辑；调用 strlen、av_realloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：av_strdup
// 地址：0x2494c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void * av_strdup(char *param_1)

{
  size_t sVar1;
  void *__dest;

  __dest = (void *)0x0;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    __dest = (void *)av_realloc(0,sVar1 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,sVar1 + 1);
    }
  }
  return __dest;
}
