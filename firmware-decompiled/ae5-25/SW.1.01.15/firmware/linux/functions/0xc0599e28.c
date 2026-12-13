// 功能：功能未能确认；可见对 sdev_evt_alloc、sdev_prefix_printk 的调用。
// 名称：sdev_evt_send_simple
// 地址：0xc0599e28
// 组件：Linux
// 反编译器：Ghidra 12.2

void sdev_evt_send_simple(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = sdev_evt_alloc(param_2,param_3);
  if (iVar1 == 0) {
    sdev_prefix_printk(&DAT_c07552e8,param_1,0,"event %d eaten due to OOM\n",param_2);
    return;
  }
  sdev_evt_send(param_1,iVar1);
  return;
}
