// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2bf1ce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Tiering, std::allocator<Aws::S3::Model::Tiering> >::end() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::end
          (vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *this)

{
  undefined4 local_10;
  Tiering *local_c;

  local_c = *(Tiering **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Tiering_const*,std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>>
                       *)&local_10,&local_c);
  return local_10;
}
