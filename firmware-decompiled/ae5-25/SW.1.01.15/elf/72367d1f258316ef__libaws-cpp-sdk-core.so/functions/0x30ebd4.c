// 功能：通过过程链接表转发对 std::__shared_ptr::__shared_ptr 的调用。
// 名称：__shared_ptr<Aws::Crt::Http::HttpStream,void>
// 地址：0x30ebd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<Aws::Crt::Http::HttpStream,void>
          (__shared_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2> *this,
          __weak_ptr *param_1)

{
  __shared_ptr<Aws::Crt::Http::HttpStream,void>(this,param_1);
  return;
}
