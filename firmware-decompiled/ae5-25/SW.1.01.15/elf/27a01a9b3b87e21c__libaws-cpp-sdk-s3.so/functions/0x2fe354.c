// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::Part*>,Aws::S3::Model::Part*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::Part*>, Aws::S3::Model::Part*>、std::move_iterator<Aws::S3::Model::Part*>,Aws::S3::Model::Part*>、__addressof<Aws::S3::Model…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Part*>,Aws::S3::Model::Part*>
// 地址：0x2fe354
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Part*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::Part*>,
   Aws::S3::Model::Part*>(std::move_iterator<Aws::S3::Model::Part*>,
   std::move_iterator<Aws::S3::Model::Part*>, Aws::S3::Model::Part*) */

Part * std::__uninitialized_copy<false>::
       __uninit_copy<std::move_iterator<Aws::S3::Model::Part*>,Aws::S3::Model::Part*>
                 (undefined4 param_1,undefined4 param_2,Part *param_3)

{
  bool bVar1;
  Part *pPVar2;
  Part *pPVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Part *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pPVar2 = __addressof<Aws::S3::Model::Part>(local_14);
    pPVar3 = (Part *)move_iterator<Aws::S3::Model::Part*>::operator*
                               ((move_iterator<Aws::S3::Model::Part*> *)local_1c);
    _Construct<Aws::S3::Model::Part,Aws::S3::Model::Part>(pPVar2,pPVar3);
    move_iterator<Aws::S3::Model::Part*>::operator++
              ((move_iterator<Aws::S3::Model::Part*> *)local_1c);
    local_14 = local_14 + 0xb8;
  }
  return local_14;
}
