// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x1b3f8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>::
~vector(vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
        *this)

{
  ~vector(this);
  return;
}
