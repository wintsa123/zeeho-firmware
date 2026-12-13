// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>
// 地址：0x2fc90a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CORSRule*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,
   Aws::S3::Model::CORSRule*>(std::move_iterator<Aws::S3::Model::CORSRule*>,
   std::move_iterator<Aws::S3::Model::CORSRule*>, Aws::S3::Model::CORSRule*) */

CORSRule *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>
          (undefined4 param_1,undefined4 param_2,CORSRule *param_3)

{
  bool bVar1;
  CORSRule *pCVar2;
  CORSRule *pCVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  CORSRule *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pCVar2 = __addressof<Aws::S3::Model::CORSRule>(local_14);
    pCVar3 = (CORSRule *)
             move_iterator<Aws::S3::Model::CORSRule*>::operator*
                       ((move_iterator<Aws::S3::Model::CORSRule*> *)local_1c);
    _Construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>(pCVar2,pCVar3);
    move_iterator<Aws::S3::Model::CORSRule*>::operator++
              ((move_iterator<Aws::S3::Model::CORSRule*> *)local_1c);
    local_14 = local_14 + 100;
  }
  return local_14;
}
