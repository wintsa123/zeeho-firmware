// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>&>
// 地址：0x3b6bb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >&>::type&&
   std::move<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >&>(Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >&) */

type * std::
       move<Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>&>
                 (Outcome *param_1)

{
  return (type *)param_1;
}
