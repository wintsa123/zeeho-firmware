// 功能：给 weak_ptr<HttpStream> 赋观察目标：use_count 为 0 时保存裸指针并复制 __shared_count 到弱计数。
// 名称：_M_assign
// 地址：0x3f953a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__weak_ptr<Aws::Crt::Http::HttpStream,
   (__gnu_cxx::_Lock_policy)2>::_M_assign(Aws::Crt::Http::HttpStream*,
   std::__shared_count<(__gnu_cxx::_Lock_policy)2> const&) */

void __thiscall
std::__weak_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2>::_M_assign
          (__weak_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2> *this,
          HttpStream *param_1,__shared_count *param_2)

{
  int iVar1;

  iVar1 = use_count(this);
  if (iVar1 == 0) {
    *(HttpStream **)this = param_1;
    __weak_count<(__gnu_cxx::_Lock_policy)2>::operator=
              ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),param_2);
  }
  return;
}
