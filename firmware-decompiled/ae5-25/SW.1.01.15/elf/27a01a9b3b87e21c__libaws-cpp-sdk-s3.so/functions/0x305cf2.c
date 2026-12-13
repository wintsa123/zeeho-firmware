// 功能：功能未能确认；可见对 base 的调用。
// 名称：__miter_base<Aws::S3::Model::ChecksumAlgorithm*>
// 地址：0x305cf2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)()))
   std::__miter_base<Aws::S3::Model::ChecksumAlgorithm*>(std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>)
    */

ChecksumAlgorithm * std::__miter_base<Aws::S3::Model::ChecksumAlgorithm*>(undefined4 param_1)

{
  ChecksumAlgorithm *pCVar1;
  undefined4 local_c;

  local_c = param_1;
  pCVar1 = (ChecksumAlgorithm *)
           move_iterator<Aws::S3::Model::ChecksumAlgorithm*>::base
                     ((move_iterator<Aws::S3::Model::ChecksumAlgorithm*> *)&local_c);
  pCVar1 = __miter_base<Aws::S3::Model::ChecksumAlgorithm*>(pCVar1);
  return pCVar1;
}
