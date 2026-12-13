// 功能：将调用转交给 GL_MutexCreateRecursive，不传入参数。
// 名称：BT_GL_MutexCreateRecursive
// 地址：0x1326c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_MutexCreateRecursive(void)

{
  GL_MutexCreateRecursive();
  return;
}
