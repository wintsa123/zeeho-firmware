// 功能：实现 _Construct<Aws::S3::Model::Transition,Aws::S3::Model::Transition>：处理相关业务逻辑；调用 std::_Construct<Aws::S3::Model::Transition, Aws::S3::Model::Transition>、std::_Construct<Aws::S3::Model::Transition,Aws::S3::Model::Transition>、operator_new。
// 名称：_Construct<Aws::S3::Model::Transition,Aws::S3::Model::Transition>
// 地址：0x301bba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::Transition,
   Aws::S3::Model::Transition>(Aws::S3::Model::Transition*, Aws::S3::Model::Transition&&) */

void std::_Construct<Aws::S3::Model::Transition,Aws::S3::Model::Transition>
               (Transition *param_1,Transition *param_2)

{
  Transition *pTVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  pTVar1 = forward<Aws::S3::Model::Transition>((type *)param_2);
  puVar2 = operator_new(0x28,param_1);
  uVar3 = *(undefined4 *)(pTVar1 + 4);
  uVar4 = *(undefined4 *)(pTVar1 + 8);
  uVar5 = *(undefined4 *)(pTVar1 + 0xc);
  *puVar2 = *(undefined4 *)pTVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  uVar3 = *(undefined4 *)(pTVar1 + 0x14);
  uVar4 = *(undefined4 *)(pTVar1 + 0x18);
  uVar5 = *(undefined4 *)(pTVar1 + 0x1c);
  puVar2[4] = *(undefined4 *)(pTVar1 + 0x10);
  puVar2[5] = uVar3;
  puVar2[6] = uVar4;
  puVar2[7] = uVar5;
  uVar3 = *(undefined4 *)(pTVar1 + 0x24);
  puVar2[8] = *(undefined4 *)(pTVar1 + 0x20);
  puVar2[9] = uVar3;
  return;
}
