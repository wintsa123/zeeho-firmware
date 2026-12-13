// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3b9d5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Internal::STSCredentialsClient>::TEMPNAMEPLACEHOLDERVALUE(Aws::Internal::STSCredentialsClient*)
   const */

void __thiscall
Aws::Deleter<Aws::Internal::STSCredentialsClient>::operator()
          (Deleter<Aws::Internal::STSCredentialsClient> *this,STSCredentialsClient *param_1)

{
  Delete<Aws::Internal::STSCredentialsClient>(param_1);
  return;
}
