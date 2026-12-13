// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0x3073e6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::base() const */

undefined4 __thiscall
std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::base
          (move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> *this)

{
  return *(undefined4 *)this;
}
