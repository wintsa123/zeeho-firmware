// 功能：功能未能确认；可见对 complete、kthread_stop 的调用。
// 名称：release_everything
// 地址：0xc05cdaac
// 组件：Linux
// 反编译器：Ghidra 12.2

void release_everything(int param_1)

{
  complete(param_1 + 0xb8);
  if (*(int *)(param_1 + 0xb4) != 0) {
    kthread_stop();
  }
  if (*(code **)(param_1 + 0x10c) != (code *)0x0) {
    (**(code **)(param_1 + 0x10c))(*(undefined4 *)(param_1 + 0x108));
  }
  kfree(*(undefined4 *)(param_1 + 0x108));
  usb_free_urb(*(undefined4 *)(param_1 + 0x7c));
  kfree(*(undefined4 *)(param_1 + 0x80));
  usb_free_coherent(*(undefined4 *)(param_1 + 0xc),0x40,*(undefined4 *)(param_1 + 0xac),
                    *(undefined4 *)(param_1 + 0xb0));
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x6c) = 0;
  scsi_host_put(param_1 + -0x3b0);
  return;
}
