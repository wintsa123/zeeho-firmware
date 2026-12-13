// 功能：将调用转交给 __fp_nquery。
// 名称：__p_query
// 地址：0x1300c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __p_query(undefined4 param_1)

{
  __fp_nquery(param_1,0x200,stdout);
  return;
}
