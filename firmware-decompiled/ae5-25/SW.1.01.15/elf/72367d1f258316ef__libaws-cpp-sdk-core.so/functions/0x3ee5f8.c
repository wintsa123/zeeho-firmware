// 功能：构造 CredentialsProvider 包装对象的 shared_ptr：aws_mem_acquire 0x14 字节，placement 构造 CredentialsProvider(aws_credentials_provider*,aws_allocator*)，配 lambda 删除器。
// 名称：MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>
// 地址：0x3ee5f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::CredentialsProvider>
   Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider, aws_credentials_provider*&,
   aws_allocator*&>(aws_allocator*, aws_credentials_provider*&, aws_allocator*&) */

Crt * __thiscall
Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>
          (Crt *this,aws_allocator *param_1,aws_credentials_provider **param_2,
          aws_allocator **param_3)

{
  void *pvVar1;
  aws_credentials_provider **ppaVar2;
  aws_allocator **ppaVar3;
  CredentialsProvider *this_00;
  aws_credentials_provider *paVar4;
  aws_allocator *paVar5;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x14);
  if (pvVar1 == (void *)0x0) {
    std::shared_ptr<Aws::Crt::Auth::CredentialsProvider>::shared_ptr((_func_decltype_nullptr *)this)
    ;
  }
  else {
    ppaVar2 = std::forward<aws_credentials_provider*&>((type *)param_2);
    paVar4 = *ppaVar2;
    ppaVar3 = std::forward<aws_allocator*&>((type *)param_3);
    paVar5 = *ppaVar3;
    this_00 = operator_new(0x14,pvVar1);
    Auth::CredentialsProvider::CredentialsProvider(this_00,paVar4,paVar5);
    std::shared_ptr<Aws::Crt::Auth::CredentialsProvider>::
    shared_ptr<Aws::Crt::Auth::CredentialsProvider,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::_lambda(Aws::Crt::Auth::CredentialsProvider*)_1_,void>
              ((shared_ptr<Aws::Crt::Auth::CredentialsProvider> *)this,pvVar1,param_1);
  }
  return this;
}
