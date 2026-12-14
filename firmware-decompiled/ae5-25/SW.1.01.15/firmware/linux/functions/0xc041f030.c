// 功能：SMP 崩溃时让当前 CPU 永久自停的空循环。
// 名称：panic_smp_self_stop
// 地址：0xc041f030
// 组件：Linux
// 反编译器：Ghidra 12.2

void panic_smp_self_stop(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
