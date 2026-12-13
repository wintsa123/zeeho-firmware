// 功能：将 flags 写入 DAT_001dca78。
// 名称：ENGINE_set_table_flags
// 地址：0xfea60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ENGINE_set_table_flags(uint flags)

{
  DAT_001dca78 = flags;
  return;
}
