// 功能：通过过程链接表转发对 std::_Vector_base::~_Vector_base 的调用。
// 名称：~_Vector_base
// 地址：0x1b3128
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::~_Vector_base
          (_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *this)

{
  ~_Vector_base(this);
  return;
}
