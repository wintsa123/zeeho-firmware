// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<Aws::S3::Model::Tiering*>
// 地址：0x1aff30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::__destroy<Aws::S3::Model::Tiering*>(Tiering *param_1,Tiering *param_2)

{
  __destroy<Aws::S3::Model::Tiering*>(param_1,param_2);
  return;
}
