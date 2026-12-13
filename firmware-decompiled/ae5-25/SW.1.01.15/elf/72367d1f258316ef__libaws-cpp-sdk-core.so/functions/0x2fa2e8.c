// 功能：通过过程链接表转发对 Aws::Crt::MakeShared 的调用。
// 名称：MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>
// 地址：0x2fa2e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::
MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>
          (Crt *this,aws_allocator *param_1,shared_ptr *param_2,aws_allocator **param_3)

{
  MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>
            (this,param_1,param_2,param_3);
  return;
}
