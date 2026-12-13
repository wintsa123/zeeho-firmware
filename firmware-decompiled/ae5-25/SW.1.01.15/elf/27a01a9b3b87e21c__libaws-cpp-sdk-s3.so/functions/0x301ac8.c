// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>
// 地址：0x301ac8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::Tiering, Aws::S3::Model::Tiering>(Aws::S3::Model::Tiering*,
   Aws::S3::Model::Tiering&&) */

void std::_Construct<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering>
               (Tiering *param_1,Tiering *param_2)

{
  Tiering *pTVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  pTVar1 = forward<Aws::S3::Model::Tiering>((type *)param_2);
  puVar2 = operator_new(0x10,param_1);
  uVar3 = *(undefined4 *)(pTVar1 + 4);
  uVar4 = *(undefined4 *)(pTVar1 + 8);
  uVar5 = *(undefined4 *)(pTVar1 + 0xc);
  *puVar2 = *(undefined4 *)pTVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  return;
}
