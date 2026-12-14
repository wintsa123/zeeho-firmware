// 功能：实现 CRYPTO_set_locked_mem_functions：设置、写入或发送数据；操作全局量 DAT_00362804、DAT_00362814，根据条件分支处理，使用常量 0x1be1e1，返回处理结果。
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
