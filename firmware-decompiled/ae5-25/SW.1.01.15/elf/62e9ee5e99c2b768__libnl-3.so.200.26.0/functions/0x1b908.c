// 功能：功能未能确认；可见对 nlmsg_inherit、__errno_location 的调用。
// 名称：nlmsg_alloc_simple
// 地址：0x1b908
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * nlmsg_alloc_simple(void)

{
  void *param5;
  int *piVar1;
  int iVar2;

  param5 = (void *)nlmsg_inherit();
  if ((param5 == (void *)0x0) || (nl_debug < 2)) {
    return param5;
  }
  piVar1 = __errno_location();
  iVar2 = *piVar1;
  fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: Allocated new simple message\n","lib/msg.c",0x168,
          "nlmsg_alloc_simple",param5);
  *piVar1 = iVar2;
  return param5;
}
