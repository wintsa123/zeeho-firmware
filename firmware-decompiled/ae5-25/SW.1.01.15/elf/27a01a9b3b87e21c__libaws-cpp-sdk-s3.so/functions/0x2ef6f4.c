// 功能：实现 __make_move_if_noexcept_iterator<Aws::S3::Model::Tag,std::move_iterator<Aws::S3::Model::Tag*>>：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::Tag*> >、std::__make_move_if_noexcept_iterator<Aws::S3::Model::Tag,std::move_iterator<Aws::S3::Model::Tag*>>、mo…
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::Tag,std::move_iterator<Aws::S3::Model::Tag*>>
// 地址：0x2ef6f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::Tag*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::Tag,
   std::move_iterator<Aws::S3::Model::Tag*> >(Aws::S3::Model::Tag*) */

undefined4
std::__make_move_if_noexcept_iterator<Aws::S3::Model::Tag,std::move_iterator<Aws::S3::Model::Tag*>>
          (Tag *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::Tag*>::move_iterator
            ((move_iterator<Aws::S3::Model::Tag*> *)&local_c,param_1);
  return local_c;
}
