// 功能：通过过程链接表转发对 std::__shared_ptr::~__shared_ptr 的调用。
// 名称：~__shared_ptr
// 地址：0x1c11f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2>
::~__shared_ptr(__shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2>
                *this)

{
  ~__shared_ptr(this);
  return;
}
