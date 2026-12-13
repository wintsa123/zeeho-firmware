// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>>
// 地址：0x3cb39c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
   std::__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
   >(std::shared_ptr<Aws::Client::AWSAuthSigner>*) */

undefined4
std::
__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>>
          (shared_ptr *param_1)

{
  undefined4 local_c;

  move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>::move_iterator
            ((move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> *)&local_c,param_1);
  return local_c;
}
