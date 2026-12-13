// 功能：功能未能确认；可见将 0x1be1e1 写入 DAT_00362828 的操作。
// 名称：CRYPTO_set_locked_mem_functions
// 地址：0x1be2ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_set_locked_mem_functions(m *m,free_func *free_func)

{
  if ((DAT_00362804 == 0) || (free_func == (free_func *)0x0 || m == (m *)0x0)) {
    return 0;
  }
  DAT_00362814 = m;
  DAT_0036281c = free_func;
  DAT_00362828 = 0x1be1e1;
  return 1;
}
