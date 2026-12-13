// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x302586
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>::operator*
          (move_iterator<Aws::S3::Model::AnalyticsConfiguration*> *this)

{
  return *(undefined4 *)this;
}
