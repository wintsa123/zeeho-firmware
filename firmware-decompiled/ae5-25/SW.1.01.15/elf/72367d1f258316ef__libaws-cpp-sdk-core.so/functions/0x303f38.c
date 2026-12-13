// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x303f38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeShared<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
          (Aws *this,char *param_1,shared_ptr *param_2)

{
  MakeShared<Aws::Http::Standard::StandardHttpResponse,std::shared_ptr<Aws::Http::HttpRequest>const&>
            (this,param_1,param_2);
  return;
}
