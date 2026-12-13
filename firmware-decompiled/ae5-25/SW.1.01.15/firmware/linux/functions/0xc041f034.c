// 功能：功能未能确认。
// 名称：nmi_panic_self_stop
// 地址：0xc041f034
// 组件：Linux
// 反编译器：Ghidra 12.2

void nmi_panic_self_stop(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
