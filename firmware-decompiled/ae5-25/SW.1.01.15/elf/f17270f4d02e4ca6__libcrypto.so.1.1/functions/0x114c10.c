// 功能：实现 OPENSSL_LH_stats_bio：处理相关业务逻辑；调用 BIO_printf、DataMemoryBarrier，使用字符串 "num_items = %lu "，读写参数对象字段。
// 名称：OPENSSL_LH_stats_bio
// 地址：0x114c10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_LH_stats_bio(int param_1,BIO *param_2)

{
  BIO_printf(param_2,"num_items             = %lu\n",*(ulong *)(param_1 + 0x24));
  BIO_printf(param_2,"num_nodes             = %u\n",*(uint *)(param_1 + 0xc));
  BIO_printf(param_2,"num_alloc_nodes       = %u\n",*(uint *)(param_1 + 0x10));
  BIO_printf(param_2,"num_expands           = %lu\n",*(ulong *)(param_1 + 0x28));
  BIO_printf(param_2,"num_expand_reallocs   = %lu\n",*(ulong *)(param_1 + 0x2c));
  BIO_printf(param_2,"num_contracts         = %lu\n",*(ulong *)(param_1 + 0x30));
  BIO_printf(param_2,"num_contract_reallocs = %lu\n",*(ulong *)(param_1 + 0x34));
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  BIO_printf(param_2,"num_hash_calls        = %lu\n",*(ulong *)(param_1 + 0x38));
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  BIO_printf(param_2,"num_comp_calls        = %lu\n",*(ulong *)(param_1 + 0x3c));
  BIO_printf(param_2,"num_insert            = %lu\n",*(ulong *)(param_1 + 0x40));
  BIO_printf(param_2,"num_replace           = %lu\n",*(ulong *)(param_1 + 0x44));
  BIO_printf(param_2,"num_delete            = %lu\n",*(ulong *)(param_1 + 0x48));
  BIO_printf(param_2,"num_no_delete         = %lu\n",*(ulong *)(param_1 + 0x4c));
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  BIO_printf(param_2,"num_retrieve          = %lu\n",*(ulong *)(param_1 + 0x50));
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  BIO_printf(param_2,"num_retrieve_miss     = %lu\n",*(ulong *)(param_1 + 0x54));
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  BIO_printf(param_2,"num_hash_comps        = %lu\n",*(ulong *)(param_1 + 0x58));
  return;
}
