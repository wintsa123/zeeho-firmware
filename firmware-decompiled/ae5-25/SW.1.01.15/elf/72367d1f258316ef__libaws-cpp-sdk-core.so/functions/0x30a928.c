// 功能：通过过程链接表转发对 Aws::Crt::New 的调用。
// 名称：New<Aws::Crt::Io::DefaultHostResolveArgs>
// 地址：0x30a928
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

DefaultHostResolveArgs * Aws::Crt::New<Aws::Crt::Io::DefaultHostResolveArgs>(aws_allocator *param_1)

{
  DefaultHostResolveArgs *pDVar1;

  pDVar1 = New<Aws::Crt::Io::DefaultHostResolveArgs>(param_1);
  return pDVar1;
}
