// 功能：无法识别处理器类型时的致命停机：进入空死循环
// 名称：__error_p
// 地址：0xc04093a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __error_p(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
