// 功能：释放 gserial 端口：先 tasklet_kill 终止端口 tasklet，再等待端口发送计数与关闭标志就绪（可睡眠等待队列），最后销毁 tty_port 并释放端口内存。
// 名称：gserial_free_port
// 地址：0xc05da7b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void gserial_free_port(int param_1)

{
  int iVar1;
  undefined1 auStack_24 [24];

  tasklet_kill(param_1 + 0xcc);
  disableIRQinterrupts();
  if ((*(int *)(param_1 + 0x5c) == 0) && (*(char *)(param_1 + 0xac) == '\0')) {
    enableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  else {
    enableIRQinterrupts();
    init_wait_entry(auStack_24,0);
    while( true ) {
      prepare_to_wait_event(param_1 + 0x10c,auStack_24,2);
      disableIRQinterrupts();
      if ((*(int *)(param_1 + 0x5c) == 0) && (*(char *)(param_1 + 0xac) == '\0')) break;
      enableIRQinterrupts();
      schedule();
    }
    enableIRQinterrupts();
    finish_wait(param_1 + 0x10c,auStack_24);
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  if (iVar1 != 0) {
    warn_slowpath_null("drivers/usb/gadget/function/u_serial.c",0x53b);
  }
  tty_port_destroy(param_1);
  kfree(param_1);
  return;
}
