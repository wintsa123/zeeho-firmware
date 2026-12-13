// 功能：构造 DeleteObjectsResult 对象。
// 名称：DeleteObjectsResult
// 地址：0x195750
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsResult::DeleteObjectsResult(AlibabaCloud::OSS::DeleteObjectsResult&&)
    */

DeleteObjectsResult * __thiscall
AlibabaCloud::OSS::DeleteObjectsResult::DeleteObjectsResult
          (DeleteObjectsResult *this,DeleteObjectsResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__DeleteObjectsResult_00272b7c;
  this[0x20] = param_1[0x20];
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x24),
             (list *)(param_1 + 0x24));
  return this;
}
