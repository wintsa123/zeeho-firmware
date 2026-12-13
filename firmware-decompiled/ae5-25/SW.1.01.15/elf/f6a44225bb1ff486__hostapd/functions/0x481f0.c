// 功能：功能未能确认；可见对 nlmsg_hdr、nlmsg_data 的调用。
// 名称：FUN_000481f0
// 地址：0x481f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000481f0(int param_1)

{
  int *piVar1;
  void *__s;

  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)nlmsg_hdr();
  __s = (void *)nlmsg_data();
  memset(__s,0,*piVar1 - 0x10);
  return;
}
