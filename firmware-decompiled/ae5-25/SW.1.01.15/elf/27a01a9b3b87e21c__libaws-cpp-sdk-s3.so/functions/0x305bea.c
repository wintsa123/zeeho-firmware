// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x305bea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool
   std::TEMPNAMEPLACEHOLDERVALUE(std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>
   const&, std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> const&) */

bool std::operator==(move_iterator *param_1,move_iterator *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::base
                    ((move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> *)param_1);
  iVar2 = move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>::base
                    ((move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*> *)param_2);
  return iVar1 == iVar2;
}
