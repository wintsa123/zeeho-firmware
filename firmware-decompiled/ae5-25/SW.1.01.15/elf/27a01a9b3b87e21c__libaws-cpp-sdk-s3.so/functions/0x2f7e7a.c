// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2f7e7a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::TopicConfiguration*>::move_iterator(Aws::S3::Model::TopicConfiguration*)
    */

move_iterator<Aws::S3::Model::TopicConfiguration*> * __thiscall
std::move_iterator<Aws::S3::Model::TopicConfiguration*>::move_iterator
          (move_iterator<Aws::S3::Model::TopicConfiguration*> *this,TopicConfiguration *param_1)

{
  *(TopicConfiguration **)this = param_1;
  return this;
}
