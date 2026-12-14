// 功能：把 HttpClientStream 的 this 与控制块写入 enable_shared_from_this 的弱引用对象，供 shared_from_this 使用。
// 名称：_M_weak_assign<Aws::Crt::Http::HttpClientStream>
// 地址：0x3f9210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::_M_weak_assign<Aws::Crt::Http::HttpClientStream>(Aws::Crt::Http::HttpClientStream*,
   std::__shared_count<(__gnu_cxx::_Lock_policy)2> const&) const */

void __thiscall
std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::
_M_weak_assign<Aws::Crt::Http::HttpClientStream>
          (enable_shared_from_this<Aws::Crt::Http::HttpStream> *this,HttpClientStream *param_1,
          __shared_count *param_2)

{
  __weak_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2>::_M_assign
            ((__weak_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2> *)this,
             (HttpStream *)param_1,param_2);
  return;
}
