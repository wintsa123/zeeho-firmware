// 功能：构造 ListMultipartUploadsResult 对象。
// 名称：ListMultipartUploadsResult
// 地址：0x1968f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsResult::ListMultipartUploadsResult(AlibabaCloud::OSS::ListMultipartUploadsResult&&)
    */

ListMultipartUploadsResult * __thiscall
AlibabaCloud::OSS::ListMultipartUploadsResult::ListMultipartUploadsResult
          (ListMultipartUploadsResult *this,ListMultipartUploadsResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__ListMultipartUploadsResult_00272a8c;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  std::__cxx11::string::string((string *)(this + 0x68),(string *)(param_1 + 0x68));
  std::__cxx11::string::string((string *)(this + 0x80),(string *)(param_1 + 0x80));
  std::__cxx11::string::string((string *)(this + 0x98),(string *)(param_1 + 0x98));
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  this[0xb4] = param_1[0xb4];
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xb8),
             (vector *)(param_1 + 0xb8));
  FUN_001968d4(this + 0xc4,param_1 + 0xc4);
  return this;
}
