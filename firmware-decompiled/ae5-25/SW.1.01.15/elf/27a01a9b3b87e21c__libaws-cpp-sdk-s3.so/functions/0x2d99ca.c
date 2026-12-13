// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2d99ca
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectIdentifier, std::allocator<Aws::S3::Model::ObjectIdentifier>
   >::end() */

undefined4 __thiscall
std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>::end
          (vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
           *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::ObjectIdentifier*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::ObjectIdentifier*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
                       *)&local_c,(ObjectIdentifier **)(this + 4));
  return local_c;
}
