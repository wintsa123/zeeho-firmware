// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bfdd0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ChecksumAlgorithm, std::allocator<Aws::S3::Model::ChecksumAlgorithm>
   >::~vector() */

vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>> *
__thiscall
std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
~vector(vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
        *this)

{
  allocator *paVar1;
  ChecksumAlgorithm *pCVar2;
  ChecksumAlgorithm *pCVar3;

  pCVar2 = *(ChecksumAlgorithm **)this;
  pCVar3 = *(ChecksumAlgorithm **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                       *)this);
  _Destroy<Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm>
            (pCVar2,pCVar3,paVar1);
  _Vector_base<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                   *)this);
  return this;
}
