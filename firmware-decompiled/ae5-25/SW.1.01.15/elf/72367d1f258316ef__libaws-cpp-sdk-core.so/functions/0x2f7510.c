// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>&>
// 地址：0x2f7510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>&>
                 (Outcome *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>&>
                     (param_1);
  return ptVar1;
}
