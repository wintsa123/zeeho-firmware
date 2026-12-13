// 功能：将调用转交给 GL_SemaphoreDelete，不传入参数。
// 名称：BT_GL_SemaphoreDelete
// 地址：0x133a4
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_SemaphoreDelete(void)

{
  GL_SemaphoreDelete();
  return;
}
