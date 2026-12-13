// 功能：构造 __basic_file 对象。
// 名称：__basic_file
// 地址：0x41cb4cc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::__basic_file(pthread_mutex_t*) */

void std::__basic_file<char>::__basic_file(pthread_mutex_t *param_1)

{
  (param_1->__data).__lock = 0;
  param_1->__size[4] = '\0';
  return;
}
