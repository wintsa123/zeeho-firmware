// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3dc9e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>::TEMPNAMEPLACEHOLDERVALUE()
    */

move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*> * __thiscall
std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>::operator++
          (move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*> *this)

{
  *(int *)this = *(int *)this + 8;
  return this;
}
