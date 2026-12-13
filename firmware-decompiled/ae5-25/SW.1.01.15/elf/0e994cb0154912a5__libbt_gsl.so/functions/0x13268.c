// 功能：将调用转交给 GL_MutexCreate，不传入参数。
// 名称：BT_GL_MutexCreate
// 地址：0x13268
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void BT_GL_MutexCreate(void)

{
  GL_MutexCreate();
  return;
}
