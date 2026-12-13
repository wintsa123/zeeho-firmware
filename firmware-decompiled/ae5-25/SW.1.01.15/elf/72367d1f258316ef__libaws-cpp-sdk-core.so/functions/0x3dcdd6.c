// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3dcdd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> * __thiscall
std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>::operator++
          (move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> *this)

{
  *(int *)this = *(int *)this + 8;
  return this;
}
