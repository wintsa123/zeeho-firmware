// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr
// 地址：0x3f8bee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Crt::Http::HttpClientConnection,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr(std::__weak_ptr<Aws::Crt::Http::HttpClientConnection,
   (__gnu_cxx::_Lock_policy)2> const&, std::nothrow_t) */

undefined4 *
std::__shared_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
          (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(param_1 + 1,param_2 + 1);
  iVar1 = __shared_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_2;
  }
  *param_1 = uVar2;
  return param_1;
}
