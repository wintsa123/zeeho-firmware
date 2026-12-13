// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x2d4da6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>
   >::emplace_back<Aws::S3::Model::LambdaFunctionConfiguration>(Aws::S3::Model::LambdaFunctionConfiguration&&)
    */

void __thiscall
std::
vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
::emplace_back<Aws::S3::Model::LambdaFunctionConfiguration>
          (vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
           *this,LambdaFunctionConfiguration *param_1)

{
  LambdaFunctionConfiguration *pLVar1;
  undefined4 uVar2;
  LambdaFunctionConfiguration *pLVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pLVar1 = forward<Aws::S3::Model::LambdaFunctionConfiguration>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::LambdaFunctionConfiguration>(this,uVar2,pLVar1);
  }
  else {
    pLVar3 = *(LambdaFunctionConfiguration **)(this + 4);
    pLVar1 = forward<Aws::S3::Model::LambdaFunctionConfiguration>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>::
    construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
              ((allocator *)this,pLVar3,pLVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x60;
  }
  return;
}
