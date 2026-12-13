// 功能：通过过程链接表转发对 std::_Sp_ebo_helper::~_Sp_ebo_helper 的调用。
// 名称：~_Sp_ebo_helper
// 地址：0x1b0998
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_ebo_helper<0,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,true>
::~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,true>
                  *this)

{
  ~_Sp_ebo_helper(this);
  return;
}
