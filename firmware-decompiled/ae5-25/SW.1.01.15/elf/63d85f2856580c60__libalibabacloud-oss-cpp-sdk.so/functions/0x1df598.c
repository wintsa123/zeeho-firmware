// 功能：构造 CreateSelectObjectMetaResult 对象。
// 名称：CreateSelectObjectMetaResult
// 地址：0x1df598
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaResult::CreateSelectObjectMetaResult(std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, std::shared_ptr<std::iostream >
   const&) */

CreateSelectObjectMetaResult * __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaResult::CreateSelectObjectMetaResult
          (CreateSelectObjectMetaResult *this,string *param_1,string *param_2,string *param_3,
          shared_ptr *param_4)

{
  CreateSelectObjectMetaResult(this);
  std::__cxx11::string::operator=((string *)(this + 0x20),param_1);
  std::__cxx11::string::operator=((string *)(this + 0x38),param_2);
  std::__cxx11::string::operator=((string *)(this + 8),param_3);
  operator=(this,param_4);
  return this;
}
