// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::S3::Model…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::IntelligentTieringConfiguration>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::S3::Model::IntelligentTieringConfiguration*>
// 地址：0x2fda9e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringConfiguration*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,
   Aws::S3::Model::IntelligentTieringConfiguration*>(std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,
   std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,
   Aws::S3::Model::IntelligentTieringConfiguration*) */

IntelligentTieringConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::S3::Model::IntelligentTieringConfiguration*>
          (undefined4 param_1,undefined4 param_2,IntelligentTieringConfiguration *param_3)

{
  bool bVar1;
  IntelligentTieringConfiguration *pIVar2;
  IntelligentTieringConfiguration *pIVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  IntelligentTieringConfiguration *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pIVar2 = __addressof<Aws::S3::Model::IntelligentTieringConfiguration>(local_14);
    pIVar3 = (IntelligentTieringConfiguration *)
             move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::operator*
                       ((move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> *)local_1c)
    ;
    _Construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
              (pIVar2,pIVar3);
    move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::operator++
              ((move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> *)local_1c);
    local_14 = local_14 + 0xc0;
  }
  return local_14;
}
