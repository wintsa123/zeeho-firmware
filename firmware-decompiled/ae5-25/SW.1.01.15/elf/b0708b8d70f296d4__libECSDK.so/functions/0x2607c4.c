// 功能：析构 condition_variable 对象。
// 名称：~condition_variable
// 地址：0x2607c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::condition_variable::~condition_variable() */

condition_variable * __thiscall
std::condition_variable::~condition_variable(condition_variable *this)

{
  pthread_cond_destroy((pthread_cond_t *)this);
  return this;
}
