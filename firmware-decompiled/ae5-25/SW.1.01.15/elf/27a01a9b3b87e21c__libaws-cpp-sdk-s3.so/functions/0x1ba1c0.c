// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::S3::Model::Part>
// 地址：0x1ba1c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::Part>>::destroy<Aws::S3::Model::Part>
               (allocator *param_1,Part *param_2)

{
  destroy<Aws::S3::Model::Part>(param_1,param_2);
  return;
}
