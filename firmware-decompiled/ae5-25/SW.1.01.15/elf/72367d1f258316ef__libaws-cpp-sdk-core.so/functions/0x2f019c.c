// 功能：通过过程链接表转发对 Aws::MakeUnique 的调用。
// 名称：MakeUnique<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
// 地址：0x2f019c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeUnique<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
          (Aws *this,char *param_1,shared_ptr *param_2)

{
  MakeUnique<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
            (this,param_1,param_2);
  return;
}
