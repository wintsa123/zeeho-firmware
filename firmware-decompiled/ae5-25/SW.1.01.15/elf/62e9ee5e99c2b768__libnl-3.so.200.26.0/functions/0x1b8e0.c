// 功能：功能未能确认；可见对 calloc、nlmsg_total_size 的调用。
// 名称：nlmsg_alloc_size
// 地址：0x1b8e0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 * nlmsg_alloc_size(uint param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  if (param_1 < 0x10) {
    param_1 = 0x10;
  }
  __ptr = calloc(1,0x38);
  if (__ptr != (undefined4 *)0x0) {
    __ptr[0xd] = 1;
    pvVar1 = calloc(1,param_1);
    __ptr[0xb] = pvVar1;
    if (pvVar1 != (void *)0x0) {
      *__ptr = 0xffffffff;
      __ptr[0xc] = param_1;
      uVar2 = nlmsg_total_size(0);
      *(undefined4 *)__ptr[0xb] = uVar2;
      if (nl_debug < 2) {
        return __ptr;
      }
      piVar3 = __errno_location();
      iVar4 = *piVar3;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: Allocated new message, maxlen=%zu\n","lib/msg.c",
              0x11c,"__nlmsg_alloc",__ptr,param_1);
      *piVar3 = iVar4;
      return __ptr;
    }
  }
  free(__ptr);
  return (undefined4 *)0x0;
}
