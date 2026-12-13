// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2f8126
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>::move_iterator(Aws::S3::Model::LambdaFunctionConfiguration*)
    */

move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*> * __thiscall
std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>::move_iterator
          (move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*> *this,
          LambdaFunctionConfiguration *param_1)

{
  *(LambdaFunctionConfiguration **)this = param_1;
  return this;
}
