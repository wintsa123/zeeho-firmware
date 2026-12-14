// 功能：分配并构造 ClientBootstrapCallbackData：aws_mem_acquire 申请内存后 operator_new 构造，失败时断言。
// 名称：New<Aws::Crt::Io::ClientBootstrapCallbackData,aws_allocator*&>
// 地址：0x3fc188
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrapCallbackData*
   Aws::Crt::New<Aws::Crt::Io::ClientBootstrapCallbackData, aws_allocator*&>(aws_allocator*,
   aws_allocator*&) */

ClientBootstrapCallbackData *
Aws::Crt::New<Aws::Crt::Io::ClientBootstrapCallbackData,aws_allocator*&>
          (aws_allocator *param_1,aws_allocator **param_2)

{
  void *pvVar1;
  aws_allocator **ppaVar2;
  ClientBootstrapCallbackData *this;
  aws_allocator *paVar3;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x20);
  if (pvVar1 == (void *)0x0) {
    this = (ClientBootstrapCallbackData *)0x0;
  }
  else {
    ppaVar2 = std::forward<aws_allocator*&>((type *)param_2);
    paVar3 = *ppaVar2;
    this = operator_new(0x20,pvVar1);
    Io::ClientBootstrapCallbackData::ClientBootstrapCallbackData(this,paVar3);
  }
  return this;
}
