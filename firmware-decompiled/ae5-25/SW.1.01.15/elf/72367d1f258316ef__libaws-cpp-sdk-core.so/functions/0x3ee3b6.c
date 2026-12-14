// 功能：构造 Credentials 包装对象的 shared_ptr：从给定 aws_allocator 申请 4 字节，placement 构造 Credentials(aws_credentials*)，返回带 lambda 删除器的 shared_ptr；失败返回空。
// 名称：MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>
// 地址：0x3ee3b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::Credentials> Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,
   aws_credentials*&>(aws_allocator*, aws_credentials*&) */

Crt * __thiscall
Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>
          (Crt *this,aws_allocator *param_1,aws_credentials **param_2)

{
  void *pvVar1;
  aws_credentials **ppaVar2;
  Credentials *this_00;
  aws_credentials *paVar3;

  pvVar1 = (void *)aws_mem_acquire(param_1,4);
  if (pvVar1 == (void *)0x0) {
    std::shared_ptr<Aws::Crt::Auth::Credentials>::shared_ptr((_func_decltype_nullptr *)this);
  }
  else {
    ppaVar2 = std::forward<aws_credentials*&>((type *)param_2);
    paVar3 = *ppaVar2;
    this_00 = operator_new(4,pvVar1);
    Auth::Credentials::Credentials(this_00,paVar3);
    std::shared_ptr<Aws::Crt::Auth::Credentials>::
    shared_ptr<Aws::Crt::Auth::Credentials,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,void>
              ((shared_ptr<Aws::Crt::Auth::Credentials> *)this,pvVar1,param_1);
  }
  return this;
}
