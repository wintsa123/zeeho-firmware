// 功能：功能未能确认；可见对 OPENSSL_init 的调用。
// 名称：CRYPTO_set_mem_debug_functions
// 地址：0x1be334
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_set_mem_debug_functions(m *m,r *r,f *f,so *so,go *go)

{
  bool bVar1;

  bVar1 = DAT_00362808 != 0;
  if (bVar1) {
    OPENSSL_init();
    DAT_00372734 = go;
    DAT_00372724 = m;
    DAT_00372728 = r;
    DAT_0037272c = f;
    DAT_00372730 = so;
  }
  return (uint)bVar1;
}
