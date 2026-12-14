// 功能：LogSystemInterface 共享指针的 __shared_ptr 构造辅助，返回初始化后的指针对象。
// 名称：FUN_003ad24e
// 地址：0x3ad24e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

__shared_ptr<Aws::Utils::Logging::LogSystemInterface,(__gnu_cxx::_Lock_policy)2> *
FUN_003ad24e(__shared_ptr<Aws::Utils::Logging::LogSystemInterface,(__gnu_cxx::_Lock_policy)2>
             *param_1)

{
  std::__shared_ptr<Aws::Utils::Logging::LogSystemInterface,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr(param_1);
  return param_1;
}
