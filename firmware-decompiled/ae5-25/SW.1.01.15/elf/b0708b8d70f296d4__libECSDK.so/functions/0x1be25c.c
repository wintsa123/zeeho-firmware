// 功能：实现 CRYPTO_set_mem_ex_functions：设置、写入或发送数据；操作全局量 DAT_00362804、DAT_0036280c，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_set_mem_ex_functions
// 地址：0x1be25c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_set_mem_ex_functions(m *m,r *r,f *f)

{
  uint uVar1;

  if (DAT_00362804 != 0) {
    uVar1 = (uint)(r == (r *)0x0);
    if (m == (m *)0x0) {
      uVar1 = 1;
    }
    if (f == (f *)0x0) {
      uVar1 = 1;
    }
    if (uVar1 == 0) {
      DAT_0036280c = uVar1;
      DAT_00362810 = uVar1;
      DAT_00362814 = uVar1;
      DAT_00362818 = f;
      DAT_0036281c = f;
      DAT_00362820 = m;
      DAT_00362824 = r;
      DAT_00362828 = m;
      return 1;
    }
  }
  return 0;
}
