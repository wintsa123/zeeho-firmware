// 功能：Hyp stub 的 FIQ 向量占位处理，进入死循环
// 名称：__hyp_stub_fiq
// 地址：0xc04119bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hyp_stub_fiq(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
