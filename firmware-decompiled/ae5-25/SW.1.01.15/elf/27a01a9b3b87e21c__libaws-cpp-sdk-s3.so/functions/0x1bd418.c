// 功能：通过过程链接表转发对 std::move_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x1bd418
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::operator++
          (move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> *this)

{
  operator++(this);
  return;
}
