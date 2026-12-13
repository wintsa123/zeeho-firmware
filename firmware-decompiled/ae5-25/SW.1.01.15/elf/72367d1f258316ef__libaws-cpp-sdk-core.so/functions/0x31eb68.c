// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、__assert_fail 的调用。
// 名称：CreateHttpClient
// 地址：0x31eb68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CreateHttpClient(Aws::Client::ClientConfiguration const&) */

Http * __thiscall Aws::Http::CreateHttpClient(Http *this,ClientConfiguration *param_1)

{
  bool bVar1;
  __shared_ptr *this_00;
  __shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false> *this_01;
  int *piVar2;
  int iVar3;
  ostringstream aoStack_dc [200];
  int *local_14;

  this_00 = (__shared_ptr *)FUN_0031e96c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(this_00);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("GetHttpClientFactory()",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/http/HttpClientFactory.cpp"
                  ,199,
                  "std::shared_ptr<Aws::Http::HttpClient> Aws::Http::CreateHttpClient(const Aws::Client::ClientConfiguration&)"
                 );
  }
  this_01 = (__shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_0031e96c();
  piVar2 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_01);
  (**(code **)(*piVar2 + 8))(this,piVar2,param_1);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)this);
  if (bVar1) {
    return this;
  }
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_dc);
    std::operator<<((ostream *)aoStack_dc,"Initializing Http Client failed!");
    (**(code **)(*local_14 + 0x14))(local_14,1,DAT_00671574,aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("false && \"Http client initialization failed. Some client configuration parameters are probably invalid\""
                ,
                "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/http/HttpClientFactory.cpp"
                ,0xce,
                "std::shared_ptr<Aws::Http::HttpClient> Aws::Http::CreateHttpClient(const Aws::Client::ClientConfiguration&)"
               );
}
