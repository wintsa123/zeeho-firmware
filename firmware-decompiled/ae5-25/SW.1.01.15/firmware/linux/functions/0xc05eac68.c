// 功能：功能未能确认；实时时钟的释放路径（rtc_dev_release），调用 rtc_dev_ioctl、rtc_update_irq_enable、rtc_irq_set_state。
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
