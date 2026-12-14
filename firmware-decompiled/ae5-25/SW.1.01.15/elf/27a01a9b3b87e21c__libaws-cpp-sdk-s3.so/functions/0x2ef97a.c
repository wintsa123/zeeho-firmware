// 功能：实现 __make_move_if_noexcept_iterator<Aws::S3::Model::CORSRule,std::move_iterator<Aws::S3::Model::CORS…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::CORSRule*> >、std::move_iterator<Aws::S3::Model::CORSRule*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::CORSRule,std::move_iterator<Aws::S3::Model::CORSRule*>>
// 地址：0x2ef97a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::CORSRule*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::CORSRule,
   std::move_iterator<Aws::S3::Model::CORSRule*> >(Aws::S3::Model::CORSRule*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::S3::Model::CORSRule,std::move_iterator<Aws::S3::Model::CORSRule*>>
          (CORSRule *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::CORSRule*>::move_iterator
            ((move_iterator<Aws::S3::Model::CORSRule*> *)&local_c,param_1);
  return local_c;
}
