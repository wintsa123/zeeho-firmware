// 功能：功能未能确认；可见对 AudioNormalMalloc、realloc 的调用。
// 名称：AudioNormalRealloc
// 地址：0x2ee6c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioNormalRealloc(void*, unsigned int) */

void AudioNormalRealloc(void *param_1,uint param_2)

{
  if (param_1 == (void *)0x0) {
    AudioNormalMalloc(param_2);
    return;
  }
  realloc(param_1,param_2);
  return;
}
