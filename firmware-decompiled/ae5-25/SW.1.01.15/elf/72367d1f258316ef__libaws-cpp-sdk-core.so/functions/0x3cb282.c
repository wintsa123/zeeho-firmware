// 功能：功能未能确认。
// 名称：__destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x3cb282
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*) */

void std::_Destroy_aux<false>::__destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  shared_ptr *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 8) {
    psVar1 = __addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>(local_c);
    _Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>(psVar1);
  }
  return;
}
