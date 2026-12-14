// 功能：LPAE 模式不支持时的致命停机：进入空死循环等待复位或看门狗
// 名称：__error_lpae
// 地址：0xc040939c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __error_lpae(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
