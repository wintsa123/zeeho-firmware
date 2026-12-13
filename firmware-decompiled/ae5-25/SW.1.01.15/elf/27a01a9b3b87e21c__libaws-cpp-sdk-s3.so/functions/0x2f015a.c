// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
// 地址：0x2f015a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::NoncurrentVersionTransition>::construct<Aws::S3::Model::NoncurrentVersionTransition,
   Aws::S3::Model::NoncurrentVersionTransition>(Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::NoncurrentVersionTransition>::
construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
          (new_allocator<Aws::S3::Model::NoncurrentVersionTransition> *this,
          NoncurrentVersionTransition *param_1,NoncurrentVersionTransition *param_2)

{
  NoncurrentVersionTransition *pNVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  pNVar1 = std::forward<Aws::S3::Model::NoncurrentVersionTransition>((type *)param_2);
  puVar2 = operator_new(0x18,param_1);
  uVar3 = *(undefined4 *)(pNVar1 + 4);
  uVar4 = *(undefined4 *)(pNVar1 + 8);
  uVar5 = *(undefined4 *)(pNVar1 + 0xc);
  *puVar2 = *(undefined4 *)pNVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  uVar3 = *(undefined4 *)(pNVar1 + 0x14);
  puVar2[4] = *(undefined4 *)(pNVar1 + 0x10);
  puVar2[5] = uVar3;
  return;
}
