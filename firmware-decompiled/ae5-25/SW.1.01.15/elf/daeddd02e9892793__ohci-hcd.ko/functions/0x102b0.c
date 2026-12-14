// 功能：实现 ohci_init_driver：初始化、分配或创建对象并建立所需关联；调用 memset，使用字符串 "ohci_hcd"，根据条件分支处理，读写参数对象字段。
// 名称：ohci_init_driver
// 地址：0x102b0
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void ohci_init_driver(undefined4 *param_1,undefined4 *param_2)

{
  memset(param_1,0,0xb8);
  *param_1 = "ohci_hcd";
  param_1[1] = "OHCI Host Controller";
  param_1[2] = 0x2a0;
  param_1[3] = ohci_irq;
  param_1[5] = ohci_setup;
  param_1[6] = ohci_start;
  param_1[9] = ohci_stop;
  param_1[10] = ohci_shutdown;
  param_1[0xc] = ohci_get_frame;
  param_1[0xd] = ohci_urb_enqueue;
  param_1[0xe] = ohci_urb_dequeue;
  param_1[0x11] = ohci_endpoint_disable;
  param_1[0x13] = ohci_hub_status_data;
  param_1[0x14] = ohci_hub_control;
  param_1[4] = 0x11;
  param_1[0x15] = ohci_bus_suspend;
  param_1[0x16] = ohci_bus_resume;
  if (param_2 != (undefined4 *)0x0) {
    param_1[1] = *param_2;
    param_1[2] = param_2[1] + 0x2a0;
    if (param_2[2] != 0) {
      param_1[5] = param_2[2];
    }
  }
  return;
}
