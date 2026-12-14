// 功能：实现 __make_move_if_noexcept_iterator<Aws::S3::Model::Tiering,std::move_iterator<Aws::S3::Model::Tieri…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::Tiering*> >、std::move_iterator<Aws::S3::Model::Tiering*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::Tiering,std::move_iterator<Aws::S3::Model::Tiering*>>
// 地址：0x2efd32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::Tiering*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::Tiering,
   std::move_iterator<Aws::S3::Model::Tiering*> >(Aws::S3::Model::Tiering*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::S3::Model::Tiering,std::move_iterator<Aws::S3::Model::Tiering*>>
          (Tiering *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::Tiering*>::move_iterator
            ((move_iterator<Aws::S3::Model::Tiering*> *)&local_c,param_1);
  return local_c;
}
