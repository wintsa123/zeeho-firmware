// 功能：返回响应对象中保存的发起请求 shared_ptr<const HttpRequest> 的解引用结果
// 名称：GetOriginatingRequest
// 地址：0x32bc60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpResponse::GetOriginatingRequest() const */

undefined4 __thiscall Aws::Http::HttpResponse::GetOriginatingRequest(HttpResponse *this)

{
  undefined4 uVar1;

  uVar1 = std::
          __shared_ptr_access<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator*((__shared_ptr_access<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)(this + 4));
  return uVar1;
}
