// 功能：实现 nl_cache_clone：复制、移动或整理数据；调用 nl_cache_get_ops、nl_cache_alloc、__errno_location、fprintf、nl_cache_add，使用字符串 "DBG<2>%20s:%-4u %s: Cloning %p into %p "，根据条件分支处理，包含循环遍历。
// 名称：nl_cache_clone
// 地址：0x183f4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * nl_cache_clone(int *param_1)

{
  void *param6;
  int *piVar1;
  int iVar2;

  nl_cache_get_ops();
  param6 = (void *)nl_cache_alloc();
  if (param6 != (void *)0x0) {
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: Cloning %p into %p\n","lib/cache.c",0x15c,"nl_cache_clone"
              ,param_1,param6);
      *piVar1 = iVar2;
    }
    for (piVar1 = (int *)*param_1; param_1 != piVar1; piVar1 = (int *)*piVar1) {
      nl_cache_add(param6,piVar1 + -3);
    }
  }
  return param6;
}
