// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
// 地址：0x2f7edc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

DefaultAuthSignerProvider *
Aws::New<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
          (char *param_1,shared_ptr *param_2)

{
  DefaultAuthSignerProvider *pDVar1;

  pDVar1 = New<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
                     (param_1,param_2);
  return pDVar1;
}
