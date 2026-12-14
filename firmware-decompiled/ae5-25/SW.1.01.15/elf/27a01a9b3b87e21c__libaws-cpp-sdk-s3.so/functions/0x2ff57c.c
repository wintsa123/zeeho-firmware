// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,Aws::S3::Model::ObjectIdentif…：清理、释放相关资源或注销对象；调用 __addressof<Aws::S3::Model::ObjectIdentifier>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,Aws::S3::Model::ObjectIdentifier*>
// 地址：0x2ff57c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectIdentifier*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,
   Aws::S3::Model::ObjectIdentifier*>(std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,
   std::move_iterator<Aws::S3::Model::ObjectIdentifier*>, Aws::S3::Model::ObjectIdentifier*) */

ObjectIdentifier *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,Aws::S3::Model::ObjectIdentifier*>
          (undefined4 param_1,undefined4 param_2,ObjectIdentifier *param_3)

{
  bool bVar1;
  ObjectIdentifier *pOVar2;
  ObjectIdentifier *pOVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  ObjectIdentifier *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pOVar2 = __addressof<Aws::S3::Model::ObjectIdentifier>(local_14);
    pOVar3 = (ObjectIdentifier *)
             move_iterator<Aws::S3::Model::ObjectIdentifier*>::operator*
                       ((move_iterator<Aws::S3::Model::ObjectIdentifier*> *)local_1c);
    _Construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>(pOVar2,pOVar3);
    move_iterator<Aws::S3::Model::ObjectIdentifier*>::operator++
              ((move_iterator<Aws::S3::Model::ObjectIdentifier*> *)local_1c);
    local_14 = local_14 + 0x38;
  }
  return local_14;
}
