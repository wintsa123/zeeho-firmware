// 功能：将 DAT_001df5b8 + 1 写入 DAT_001df5b8。
// 名称：OPENSSL_fork_child
// 地址：0x1139e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_fork_child(void)

{
  DAT_001df5b8 = DAT_001df5b8 + 1;
  return;
}
