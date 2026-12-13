// 功能：功能未能确认。
// 名称：CRYPTO_get_locked_mem_functions
// 地址：0x1be42c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_get_locked_mem_functions(m **m,f **f)

{
  if (m != (m **)0x0) {
    if (DAT_00362828 == 0x1be1e1) {
      *m = DAT_00362814;
    }
    else {
      *m = (m *)0x0;
    }
  }
  if (f != (f **)0x0) {
    *f = DAT_0036281c;
  }
  return;
}
