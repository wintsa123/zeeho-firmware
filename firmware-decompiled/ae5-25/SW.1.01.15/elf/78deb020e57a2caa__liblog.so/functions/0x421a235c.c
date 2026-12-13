// 功能：功能未能确认；可见对 munmap 的调用。
// 名称：android_closeEventTagMap
// 地址：0x421a235c
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void android_closeEventTagMap(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  munmap((void *)*param_1,param_1[1]);
  free(param_1);
  return;
}
