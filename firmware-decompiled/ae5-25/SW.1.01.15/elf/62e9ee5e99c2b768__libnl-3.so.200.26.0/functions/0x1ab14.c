// 功能：功能未能确认；可见对 nl_cb_alloc、memcpy 的调用。
// 名称：nl_cb_clone
// 地址：0x1ab14
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * nl_cb_clone(void *param_1)

{
  void *__dest;

  __dest = (void *)nl_cb_alloc(0);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,0x74);
    *(undefined4 *)((int)__dest + 0x6c) = 1;
  }
  return __dest;
}
