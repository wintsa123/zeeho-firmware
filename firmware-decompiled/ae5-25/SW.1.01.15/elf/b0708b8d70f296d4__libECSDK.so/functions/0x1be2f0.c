// 功能：功能未能确认。
// 名称：CRYPTO_set_locked_mem_ex_functions
// 地址：0x1be2f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_set_locked_mem_ex_functions(m *m,free_func *free_func)

{
  uint uVar1;

  if (DAT_00362804 != 0) {
    uVar1 = (uint)(free_func == (free_func *)0x0);
    if (m == (m *)0x0) {
      uVar1 = 1;
    }
    if (uVar1 == 0) {
      DAT_00362814 = uVar1;
      DAT_00362818 = free_func;
      DAT_00362828 = m;
      return 1;
    }
  }
  return 0;
}
