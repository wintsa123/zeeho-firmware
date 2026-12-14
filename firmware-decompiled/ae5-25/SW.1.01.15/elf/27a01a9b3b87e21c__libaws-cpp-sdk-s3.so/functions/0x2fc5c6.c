// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::Error*>,Aws::S3::Model::Error*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::Error*>, Aws::S3::Model::Error*>、std::move_iterator<Aws::S3::Model::Error*>,Aws::S3::Model::Error*>、__addressof<Aws::S3:…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Error*>,Aws::S3::Model::Error*>
// 地址：0x2fc5c6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Error*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::Error*>,
   Aws::S3::Model::Error*>(std::move_iterator<Aws::S3::Model::Error*>,
   std::move_iterator<Aws::S3::Model::Error*>, Aws::S3::Model::Error*) */

Error * std::__uninitialized_copy<false>::
        __uninit_copy<std::move_iterator<Aws::S3::Model::Error*>,Aws::S3::Model::Error*>
                  (undefined4 param_1,undefined4 param_2,Error *param_3)

{
  bool bVar1;
  Error *pEVar2;
  Error *pEVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Error *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pEVar2 = __addressof<Aws::S3::Model::Error>(local_14);
    pEVar3 = (Error *)move_iterator<Aws::S3::Model::Error*>::operator*
                                ((move_iterator<Aws::S3::Model::Error*> *)local_1c);
    _Construct<Aws::S3::Model::Error,Aws::S3::Model::Error>(pEVar2,pEVar3);
    move_iterator<Aws::S3::Model::Error*>::operator++
              ((move_iterator<Aws::S3::Model::Error*> *)local_1c);
    local_14 = local_14 + 0x70;
  }
  return local_14;
}
