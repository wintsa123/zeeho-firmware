// 功能：功能未能确认。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>
// 地址：0x2fd12c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002fd13e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::S3::Model::Event*
   std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<Aws::S3::Model::Event*>,
   Aws::S3::Model::Event*>(std::move_iterator<Aws::S3::Model::Event*>,
   std::move_iterator<Aws::S3::Model::Event*>, Aws::S3::Model::Event*) */

Event * std::__uninitialized_copy<true>::
        __uninit_copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Event *pEVar1;

  pEVar1 = copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
