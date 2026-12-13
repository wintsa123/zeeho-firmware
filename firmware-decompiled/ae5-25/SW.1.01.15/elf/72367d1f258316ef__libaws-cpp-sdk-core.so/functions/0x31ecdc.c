// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、__assert_fail 的调用。
// 名称：CreateHttpRequest
// 地址：0x31ecdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CreateHttpRequest(Aws::Http::URI const&, Aws::Http::HttpMethod,
   std::function<std::iostream* ()> const&) */

Http * __thiscall
Aws::Http::CreateHttpRequest(Http *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  __shared_ptr *this_00;
  __shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false> *this_01;
  int *piVar2;

  this_00 = (__shared_ptr *)FUN_0031e96c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(this_00);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("GetHttpClientFactory()",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/http/HttpClientFactory.cpp"
                  ,0xdc,
                  "std::shared_ptr<Aws::Http::HttpRequest> Aws::Http::CreateHttpRequest(const Aws::Http::URI&, Aws::Http::HttpMethod, const IOStreamFactory&)"
                 );
  }
  this_01 = (__shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_0031e96c();
  piVar2 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_01);
  (**(code **)(*piVar2 + 0x10))(this,piVar2,param_1,param_3,param_4);
  return this;
}
