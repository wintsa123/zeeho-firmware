// 功能：实现 CRYPTO_get_mem_functions：查询、读取或获取所需数据；操作全局量 DAT_001dc0bc、DAT_001dc0c0，根据条件分支处理。
// 名称：CRYPTO_get_mem_functions
// 地址：0x1168d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_get_mem_functions(m **m,r **r,f **f)

{
  if (m != (m **)0x0) {
    *m = DAT_001dc0bc;
  }
  if (r != (r **)0x0) {
    *r = DAT_001dc0c0;
  }
  if (f != (f **)0x0) {
    *f = DAT_001dc0b8;
  }
  return;
}
