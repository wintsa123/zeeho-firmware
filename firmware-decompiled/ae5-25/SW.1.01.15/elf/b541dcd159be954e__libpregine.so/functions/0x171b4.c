// 功能：通过过程链接表转发对 GL_TaskSleep 的调用。
// 名称：GL_TaskSleep
// 地址：0x171b4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void GL_TaskSleep(void)

{
  GL_TaskSleep();
  return;
}
