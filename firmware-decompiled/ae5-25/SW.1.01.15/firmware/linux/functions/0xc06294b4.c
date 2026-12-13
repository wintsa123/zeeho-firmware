// 功能：功能未能确认；可见对 __dev_set_promiscuity、dev_set_rx_mode 的调用。
// 名称：dev_set_promiscuity
// 地址：0xc06294b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_set_promiscuity(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x140);
  iVar1 = __dev_set_promiscuity(param_1,param_2,1);
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x140) == iVar2)) {
    return iVar1;
  }
  dev_set_rx_mode(param_1);
  return iVar1;
}
