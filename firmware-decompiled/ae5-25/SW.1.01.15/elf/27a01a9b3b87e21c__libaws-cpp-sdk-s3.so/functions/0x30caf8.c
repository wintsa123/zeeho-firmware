// 功能：_Sp_counted_ptr_inplace：查询对象的删除器。
// 名称：_M_get_deleter
// 地址：0x30caf8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>,
   std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()> >, (__gnu_cxx::_Lock_policy)2>::_M_get_deleter(std::type_info const&) */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,(__gnu_cxx::_Lock_policy)2>
::_M_get_deleter(_Sp_counted_ptr_inplace<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,(__gnu_cxx::_Lock_policy)2>
                 *this,type_info *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  type_info *ptVar3;
  int iVar4;

  uVar2 = _M_ptr(this);
  ptVar3 = (type_info *)_Sp_make_shared_tag::_S_ti();
  if ((param_1 == ptVar3) ||
     (iVar4 = std::type_info::operator==(param_1,(type_info *)&_Sp_make_shared_tag::typeinfo),
     iVar4 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    uVar2 = 0;
  }
  return uVar2;
}
