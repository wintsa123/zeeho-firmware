// 功能：Hyp stub 的数据中止向量占位处理，进入死循环
// 名称：__hyp_stub_dabort
// 地址：0xc04119b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hyp_stub_dabort(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
