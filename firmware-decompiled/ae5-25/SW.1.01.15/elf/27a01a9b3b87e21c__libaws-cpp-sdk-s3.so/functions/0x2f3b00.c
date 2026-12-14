// 功能：实现 __destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>：清理、释放相关资源或注销对象；调用 __addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>、_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>，包含循环遍历，返回处理结果。
// 名称：__destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x2f3b00
// 组件：libaws-cpp-sdk-s3.so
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
