// 功能：通过过程链接表转发对 std::vector::operator= 的调用。
// 名称：operator=
// 地址：0x2b008
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::operator=
          (vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *this
          ,vector *param_1)

{
  operator=(this,param_1);
  return;
}
