// 功能：调用 _S_nothrow_relocate 并返回其结果。
// 名称：_S_use_relocate
// 地址：0x2d34c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::DeletedObject, std::allocator<Aws::S3::Model::DeletedObject>
   >::_S_use_relocate() */

undefined4
std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::
_S_use_relocate(void)

{
  undefined4 uVar1;

  uVar1 = _S_nothrow_relocate();
  return uVar1;
}
