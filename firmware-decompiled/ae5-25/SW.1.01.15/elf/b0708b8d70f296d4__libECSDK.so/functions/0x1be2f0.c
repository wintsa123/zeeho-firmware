// 功能：实现 CRYPTO_set_locked_mem_ex_functions：设置、写入或发送数据；操作全局量 DAT_00362804、DAT_00362814，根据条件分支处理，返回处理结果。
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
