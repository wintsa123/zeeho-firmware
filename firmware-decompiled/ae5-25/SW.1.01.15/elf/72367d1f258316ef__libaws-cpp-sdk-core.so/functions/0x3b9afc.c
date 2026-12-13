// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b9afc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Internal::SSOCredentialsClient>::TEMPNAMEPLACEHOLDERVALUE(Aws::Internal::SSOCredentialsClient*)
   const */

void __thiscall
Aws::Deleter<Aws::Internal::SSOCredentialsClient>::operator()
          (Deleter<Aws::Internal::SSOCredentialsClient> *this,SSOCredentialsClient *param_1)

{
  Delete<Aws::Internal::SSOCredentialsClient>(param_1);
  return;
}
