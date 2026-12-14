// 功能：创建 CredentialsProviderCallbackArgs：用 aws_mem_acquire 申请 0x18 字节，placement new 初始化各字段/回调对象后返回，申请失败返回空。
// 名称：New<Aws::Crt::Auth::CredentialsProviderCallbackArgs>
// 地址：0x3ee4d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProviderCallbackArgs*
   Aws::Crt::New<Aws::Crt::Auth::CredentialsProviderCallbackArgs>(aws_allocator*) */

CredentialsProviderCallbackArgs *
Aws::Crt::New<Aws::Crt::Auth::CredentialsProviderCallbackArgs>(aws_allocator *param_1)

{
  void *pvVar1;
  CredentialsProviderCallbackArgs *this;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x18);
  if (pvVar1 == (void *)0x0) {
    this = (CredentialsProviderCallbackArgs *)0x0;
  }
  else {
    this = operator_new(0x18,pvVar1);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    Auth::CredentialsProviderCallbackArgs::CredentialsProviderCallbackArgs(this);
  }
  return this;
}
