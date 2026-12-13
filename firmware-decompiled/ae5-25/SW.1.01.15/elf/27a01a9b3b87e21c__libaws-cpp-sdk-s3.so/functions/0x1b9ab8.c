// 功能：通过过程链接表转发对 std::vector::begin 的调用。
// 名称：begin
// 地址：0x1b9ab8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
::begin(vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
        *this)

{
  begin(this);
  return;
}
