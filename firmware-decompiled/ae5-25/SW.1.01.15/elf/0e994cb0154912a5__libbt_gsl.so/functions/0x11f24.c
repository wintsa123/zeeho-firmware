// 功能：通过过程链接表转发对 GL_MutexDelete 的调用。
// 名称：GL_MutexDelete
// 地址：0x11f24
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_MutexDelete(void)

{
  GL_MutexDelete();
  return;
}
