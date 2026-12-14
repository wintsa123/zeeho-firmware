// 功能：创建 DelegateCredentialsProviderCallbackArgs：aws_mem_acquire 申请对象并 placement 构造初始化成员后返回，失败返回空。
// 名称：New<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>
// 地址：0x3eea20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs*
   Aws::Crt::New<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>(aws_allocator*) */

DelegateCredentialsProviderCallbackArgs *
Aws::Crt::New<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>(aws_allocator *param_1)

{
  void *pvVar1;
  DelegateCredentialsProviderCallbackArgs *this;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x14);
  if (pvVar1 == (void *)0x0) {
    this = (DelegateCredentialsProviderCallbackArgs *)0x0;
  }
  else {
    this = operator_new(0x14,pvVar1);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    Auth::DelegateCredentialsProviderCallbackArgs::DelegateCredentialsProviderCallbackArgs(this);
  }
  return this;
}
