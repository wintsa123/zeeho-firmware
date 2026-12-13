// 功能：将调用转交给 GL_QueueReceive，不传入参数。
// 名称：BT_GL_QueueReceive
// 地址：0x13398
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_QueueReceive(void)

{
  GL_QueueReceive();
  return;
}
