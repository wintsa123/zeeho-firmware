// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2d9eac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectAttributes, std::allocator<Aws::S3::Model::ObjectAttributes>
   >::end() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>::end
          (vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
           *this)

{
  undefined4 local_10;
  ObjectAttributes *local_c;

  local_c = *(ObjectAttributes **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
                       *)&local_10,&local_c);
  return local_10;
}
