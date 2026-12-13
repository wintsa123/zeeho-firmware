// 功能：功能未能确认；可见对 driver_register、serio_queue_event 的调用。
// 名称：__serio_register_driver
// 地址：0xc05e3b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __serio_register_driver(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  cVar1 = *(char *)(param_1 + 8);
  *(undefined **)(param_1 + 0x28) = &DAT_c082b5e8;
  *(undefined1 *)(param_1 + 8) = 1;
  iVar2 = driver_register(param_1 + 0x24);
  if (iVar2 == 0) {
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 8) = 0;
      iVar2 = serio_queue_event(param_1,0,4);
      if (iVar2 != 0) {
        driver_unregister(param_1 + 0x24);
      }
    }
  }
  else {
    printk(&DAT_c077a710,*(undefined4 *)(param_1 + 0x24),iVar2);
  }
  return iVar2;
}
