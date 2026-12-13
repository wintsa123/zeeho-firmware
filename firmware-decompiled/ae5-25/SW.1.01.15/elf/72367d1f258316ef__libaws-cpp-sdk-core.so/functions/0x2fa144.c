// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x2fa144
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeShared<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
          (Aws *this,char *param_1,TlsConnectionOptions *param_2)

{
  MakeShared<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
            (this,param_1,param_2);
  return;
}
