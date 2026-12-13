// 功能：分配堆内存（malloc）。
// 名称：BT_GL_Malloc_inline
// 地址：0x1332a
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_Malloc_inline(undefined4 param_1,undefined4 param_2,size_t param_3)

{
  malloc(param_3);
  return;
}
