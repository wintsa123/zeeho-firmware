// 功能：释放对象存储空间。
// 名称：operator.delete
// 地址：0x41c9b35c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* operator delete(void*, std::nothrow_t const&) */

void operator_delete(void *param_1,nothrow_t *param_2)

{
  operator_delete(param_1);
  return;
}
