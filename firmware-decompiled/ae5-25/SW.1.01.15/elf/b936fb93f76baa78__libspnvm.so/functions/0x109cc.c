// 功能：通过过程链接表转发对 GL_SemaphoreGive 的调用。
// 名称：GL_SemaphoreGive
// 地址：0x109cc
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

void GL_SemaphoreGive(void)

{
  GL_SemaphoreGive();
  return;
}
