// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3fc1fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> >::~unique_ptr() */

unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
* __thiscall
std::
unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::~unique_ptr(unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
              *this)

{
  ClientBootstrapCallbackData **ppCVar1;
  default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> *this_00;
  type *ptVar2;

  ppCVar1 = (ClientBootstrapCallbackData **)
            __uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                      *)this);
  if (*ppCVar1 != (ClientBootstrapCallbackData *)0x0) {
    this_00 = (default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> *)get_deleter(this);
    ptVar2 = move<Aws::Crt::Io::ClientBootstrapCallbackData*&>(ppCVar1);
    default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>::operator()
              (this_00,*(ClientBootstrapCallbackData **)ptVar2);
  }
  *ppCVar1 = (ClientBootstrapCallbackData *)0x0;
  return this;
}
