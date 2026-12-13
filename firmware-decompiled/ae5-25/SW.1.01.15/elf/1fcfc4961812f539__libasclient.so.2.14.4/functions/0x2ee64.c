// 功能：功能未能确认；可见对 free 的调用。
// 名称：AudioNormalFree
// 地址：0x2ee64
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioNormalFree(void*) */

void AudioNormalFree(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
