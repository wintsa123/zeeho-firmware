// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：android_disconnect
// 地址：0xc05de67c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void android_disconnect(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = _DAT_c084a83c;
  composite_disconnect();
  disableIRQinterrupts();
  *(undefined1 *)(iVar1 + 0x28) = 0;
  queue_work_on(1,0,iVar1 + 0x2c,&DAT_c080083c,in_r3);
  return;
}
