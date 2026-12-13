// 功能：将调用转交给 gettid，不传入参数。
// 名称：GL_getTid
// 地址：0x122aa
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void GL_getTid(void)

{
  gettid();
  return;
}
