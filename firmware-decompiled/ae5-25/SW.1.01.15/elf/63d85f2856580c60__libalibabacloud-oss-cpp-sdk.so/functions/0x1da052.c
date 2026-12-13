// 功能：功能未能确认；可见对 get 的调用。
// 名称：request
// 地址：0x1da052
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpResponse::request() const */

undefined4 __thiscall AlibabaCloud::OSS::HttpResponse::request(HttpResponse *this)

{
  undefined4 uVar1;

  uVar1 = std::__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2> *)
                     (this + 0x24));
  return uVar1;
}
