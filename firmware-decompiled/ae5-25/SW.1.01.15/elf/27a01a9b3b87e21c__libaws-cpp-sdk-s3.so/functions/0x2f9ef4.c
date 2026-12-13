// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2f9ef4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>::move_iterator(std::shared_ptr<Aws::Client::AWSAuthSigner>*)
    */

move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> * __thiscall
std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>::move_iterator
          (move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> *this,shared_ptr *param_1)

{
  *(shared_ptr **)this = param_1;
  return this;
}
