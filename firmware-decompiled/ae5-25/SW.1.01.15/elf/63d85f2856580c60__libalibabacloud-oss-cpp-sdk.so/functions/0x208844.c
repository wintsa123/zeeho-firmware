// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::PutObjectRequest::validate、OssObjectRequest::validate、std::ios::bad、std::ios::fail，根据条件分支处理，返回处理结果。
// 名称：validate
// 地址：0x208844
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectRequest::validate() const */

int __thiscall AlibabaCloud::OSS::PutObjectRequest::validate(PutObjectRequest *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = OssObjectRequest::validate((OssObjectRequest *)this);
  if (iVar2 == 0) {
    bVar1 = std::operator==((shared_ptr *)(this + 0x90),(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      iVar2 = 0x18a98;
    }
    else {
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 (this + 0x90));
      iVar2 = std::ios::bad();
      if (iVar2 == 0) {
        std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                  ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                   (this + 0x90));
        iVar2 = std::ios::fail();
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0x18a99;
        }
      }
      else {
        iVar2 = 0x18a9a;
      }
    }
  }
  return iVar2;
}
