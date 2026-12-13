// 功能：功能未能确认。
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
