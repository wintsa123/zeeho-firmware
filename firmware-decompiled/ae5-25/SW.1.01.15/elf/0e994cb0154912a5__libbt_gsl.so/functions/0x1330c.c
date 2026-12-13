// 功能：将调用转交给 GL_TaskSleep，不传入参数。
// 名称：BT_GL_TaskSleep
// 地址：0x1330c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_TaskSleep(void)

{
  GL_TaskSleep();
  return;
}
