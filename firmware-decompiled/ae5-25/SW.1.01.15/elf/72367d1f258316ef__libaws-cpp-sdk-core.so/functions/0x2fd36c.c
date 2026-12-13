// 功能：通过过程链接表转发对 Aws::Utils::Outcome::GetResult 的调用。
// 名称：GetResult
// 地址：0x2fd36c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
GetResult(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          *this)

{
  GetResult(this);
  return;
}
