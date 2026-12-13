// 功能：__weak_ptr：读取共享引用计数。
// 名称：use_count
// 地址：0x3f1164
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__weak_ptr<Aws::Crt::Auth::ICredentialsProvider, (__gnu_cxx::_Lock_policy)2>::use_count()
   const */

undefined4 __thiscall
std::__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2>::use_count
          (__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2> *this)

{
  undefined4 uVar1;

  uVar1 = __weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                    ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  return uVar1;
}
