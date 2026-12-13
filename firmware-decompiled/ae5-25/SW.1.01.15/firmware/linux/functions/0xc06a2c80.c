// 功能：功能未能确认；可见对 addrconf_notify 的调用。
// 名称：dev_disable_change
// 地址：0xc06a2c80
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_disable_change(int *param_1)

{
  int aiStack_c [2];

  if ((param_1 == (int *)0x0) || (aiStack_c[0] = *param_1, aiStack_c[0] == 0)) {
    return;
  }
  if (param_1[0x47] == 0) {
    addrconf_notify(0,1,aiStack_c);
    return;
  }
  addrconf_notify(0,2,aiStack_c);
  return;
}
