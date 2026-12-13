// 功能：将调用转交给 GL_SemaphoreGive，不传入参数。
// 名称：BT_GL_SemaphoreGive
// 地址：0x133a8
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_SemaphoreGive(void)

{
  GL_SemaphoreGive();
  return;
}
