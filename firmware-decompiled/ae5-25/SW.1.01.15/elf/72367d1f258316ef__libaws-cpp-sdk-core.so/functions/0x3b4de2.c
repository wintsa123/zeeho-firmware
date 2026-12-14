// 功能：重置共享 CRT 日志系统接口指针：用空 shared_ptr 与当前对象 swap，临时对象析构时释放原引用。
// 名称：reset
// 地址：0x3b4de2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,
   (__gnu_cxx::_Lock_policy)2>::reset() */

void __thiscall
std::__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2>::reset
          (__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2> *this
          )

{
  __shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2> a_Stack_10 [8]
  ;

  __shared_ptr(a_Stack_10);
  swap(a_Stack_10,(__shared_ptr *)this);
  ~__shared_ptr(a_Stack_10);
  return;
}
