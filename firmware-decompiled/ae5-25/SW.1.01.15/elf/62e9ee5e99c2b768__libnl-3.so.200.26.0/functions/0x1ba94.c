// 功能：功能未能确认；可见对 nlmsg_reserve、memcpy 的调用。
// 名称：nlmsg_append
// 地址：0x1ba94
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nlmsg_append(void *param_1,void *param_2,size_t param_3,int param_4)

{
  void *__dest;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  __dest = (void *)nlmsg_reserve(param_1,param_3,param_4);
  if (__dest == (void *)0x0) {
    uVar1 = 0xfffffffb;
  }
  else {
    memcpy(__dest,param_2,param_3);
    if (nl_debug < 2) {
      uVar1 = 0;
    }
    else {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: Appended %zu bytes with padding %d\n","lib/msg.c",
              0x1ca,"nlmsg_append",param_1,param_3,param_4);
      uVar1 = 0;
      *piVar2 = iVar3;
    }
  }
  return uVar1;
}
