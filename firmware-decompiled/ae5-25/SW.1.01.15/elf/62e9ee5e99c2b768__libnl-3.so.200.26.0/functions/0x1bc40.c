// 功能：功能未能确认；可见对 __errno_location 的调用。
// 名称：nlmsg_get
// 地址：0x1bc40
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nlmsg_get(void *param_1)

{
  int *piVar1;
  int param6;
  int iVar2;

  param6 = *(int *)((int)param_1 + 0x34) + 1;
  *(int *)((int)param_1 + 0x34) = param6;
  if (nl_debug < 4) {
    return;
  }
  piVar1 = __errno_location();
  iVar2 = *piVar1;
  fprintf(stderr,"DBG<4>%20s:%-4u %s: New reference to message %p, total %d\n","lib/msg.c",0x22b,
          "nlmsg_get",param_1,param6);
  *piVar1 = iVar2;
  return;
}
