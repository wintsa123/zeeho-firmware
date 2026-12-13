// 功能：功能未能确认；可见对 _dl_allocate_tls_init 的调用。
// 名称：_dl_allocate_tls
// 地址：0x4100d46c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_allocate_tls(int param_1)

{
  if (param_1 == 0) {
    FUN_4100d274();
    _dl_allocate_tls_init();
    return;
  }
  FUN_4100ce14();
  _dl_allocate_tls_init();
  return;
}
