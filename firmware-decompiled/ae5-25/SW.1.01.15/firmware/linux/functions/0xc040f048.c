// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：machine_halt
// 地址：0xc040f048
// 组件：Linux
// 反编译器：Ghidra 12.2

void machine_halt(void)

{
  disableIRQinterrupts();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
