// 功能：分配堆内存（malloc）。
// 名称：BT_GL_Malloc
// 地址：0x13326
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_Malloc(size_t param_1)

{
  malloc(param_1);
  return;
}
