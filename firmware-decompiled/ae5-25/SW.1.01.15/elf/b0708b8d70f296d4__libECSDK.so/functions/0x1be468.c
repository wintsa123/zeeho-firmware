// 功能：实现 CRYPTO_get_locked_mem_ex_functions：查询、读取或获取所需数据；操作全局量 DAT_00362828、DAT_0036281c，根据条件分支处理。
// 名称：CRYPTO_get_locked_mem_ex_functions
// 地址：0x1be468
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_get_locked_mem_ex_functions(m **m,f **f)

{
  m *pmVar1;

  if (m != (m **)0x0) {
    pmVar1 = DAT_00362828;
    if (DAT_00362828 == malloc + 1) {
      pmVar1 = (m *)0x0;
    }
    *m = pmVar1;
  }
  if (f != (f **)0x0) {
    *f = DAT_0036281c;
  }
  return;
}
