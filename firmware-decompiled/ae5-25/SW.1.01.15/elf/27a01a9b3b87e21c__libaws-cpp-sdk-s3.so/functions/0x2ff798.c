// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::Rule*>,Aws::S3::Model::Rule*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::Rule*>, Aws::S3::Model::Rule*>、std::move_iterator<Aws::S3::Model::Rule*>,Aws::S3::Model::Rule*>、__addressof<Aws::S3::Model…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Rule*>,Aws::S3::Model::Rule*>
// 地址：0x2ff798
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Rule*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::Rule*>,
   Aws::S3::Model::Rule*>(std::move_iterator<Aws::S3::Model::Rule*>,
   std::move_iterator<Aws::S3::Model::Rule*>, Aws::S3::Model::Rule*) */

Rule * std::__uninitialized_copy<false>::
       __uninit_copy<std::move_iterator<Aws::S3::Model::Rule*>,Aws::S3::Model::Rule*>
                 (undefined4 param_1,undefined4 param_2,Rule *param_3)

{
  bool bVar1;
  Rule *pRVar2;
  Rule *pRVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Rule *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pRVar2 = __addressof<Aws::S3::Model::Rule>(local_14);
    pRVar3 = (Rule *)move_iterator<Aws::S3::Model::Rule*>::operator*
                               ((move_iterator<Aws::S3::Model::Rule*> *)local_1c);
    _Construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>(pRVar2,pRVar3);
    move_iterator<Aws::S3::Model::Rule*>::operator++
              ((move_iterator<Aws::S3::Model::Rule*> *)local_1c);
    local_14 = local_14 + 0xd0;
  }
  return local_14;
}
