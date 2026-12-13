// 功能：通过过程链接表转发对 GL_MutexCreateRecursive 的调用。
// 名称：GL_MutexCreateRecursive
// 地址：0x11e8c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_MutexCreateRecursive(void)

{
  GL_MutexCreateRecursive();
  return;
}
