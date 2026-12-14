// 功能：实现 nl_cb_clone：复制、移动或整理数据；调用 nl_cb_alloc、memcpy，根据条件分支处理，返回处理结果。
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
