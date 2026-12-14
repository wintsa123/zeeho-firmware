// 功能：实现 CRYPTO_get_locked_mem_functions：查询、读取或获取所需数据；操作全局量 DAT_00362828、DAT_00362814，根据条件分支处理，使用常量 0x1be1e1。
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
