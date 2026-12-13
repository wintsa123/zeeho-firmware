// 功能：功能未能确认。
// 名称：CRYPTO_get_mem_functions
// 地址：0x1be36c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_get_mem_functions(m **m,r **r,f **f)

{
  if (m != (m **)0x0) {
    if (DAT_00362820 == 0x1be1c9) {
      *m = DAT_0036280c;
    }
    else {
      *m = (m *)0x0;
    }
  }
  if (r != (r **)0x0) {
    if (DAT_00362824 == 0x1be1d5) {
      *r = DAT_00362810;
    }
    else {
      *r = (r *)0x0;
    }
  }
  if (f != (f **)0x0) {
    *f = DAT_00362818;
  }
  return;
}
