// 功能：将调用转交给 GL_MutexLock，不传入参数。
// 名称：BT_GL_MutexLock
// 地址：0x13274
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_MutexLock(void)

{
  GL_MutexLock();
  return;
}
