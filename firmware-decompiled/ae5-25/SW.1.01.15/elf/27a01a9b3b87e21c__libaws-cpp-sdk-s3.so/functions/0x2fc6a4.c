// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*>
// 地址：0x2fc6a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Grant*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::Grant*>,
   Aws::S3::Model::Grant*>(std::move_iterator<Aws::S3::Model::Grant*>,
   std::move_iterator<Aws::S3::Model::Grant*>, Aws::S3::Model::Grant*) */

Grant * std::__uninitialized_copy<false>::
        __uninit_copy<std::move_iterator<Aws::S3::Model::Grant*>,Aws::S3::Model::Grant*>
                  (undefined4 param_1,undefined4 param_2,Grant *param_3)

{
  bool bVar1;
  Grant *pGVar2;
  Grant *pGVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Grant *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pGVar2 = __addressof<Aws::S3::Model::Grant>(local_14);
    pGVar3 = (Grant *)move_iterator<Aws::S3::Model::Grant*>::operator*
                                ((move_iterator<Aws::S3::Model::Grant*> *)local_1c);
    _Construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>(pGVar2,pGVar3);
    move_iterator<Aws::S3::Model::Grant*>::operator++
              ((move_iterator<Aws::S3::Model::Grant*> *)local_1c);
    local_14 = local_14 + 0x84;
  }
  return local_14;
}
