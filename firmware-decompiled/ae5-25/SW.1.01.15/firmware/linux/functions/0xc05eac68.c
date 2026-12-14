// 功能：释放 RTC 字符设备：调用 rtc_dev_ioctl 关闭更新中断、禁用 UIE 与周期中断，调用驱动 release 回调，关中断清除文件的 busy/open 标志。
// 名称：rtc_dev_release
// 地址：0xc05eac68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_dev_release(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_2 + 0x78);
  rtc_dev_ioctl(param_2,0x7004,0);
  rtc_update_irq_enable(puVar1,0);
  rtc_irq_set_state(puVar1,0);
  if (*(code **)(puVar1[0x55] + 4) != (code *)0x0) {
    (**(code **)(puVar1[0x55] + 4))(*puVar1);
  }
  disableIRQinterrupts();
  puVar1[0x68] = puVar1[0x68] & 0xfffffffe;
  return 0;
}
