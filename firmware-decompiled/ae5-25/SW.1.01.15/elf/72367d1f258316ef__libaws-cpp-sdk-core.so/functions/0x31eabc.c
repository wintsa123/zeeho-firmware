// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、Internal::CleanupEC2MetadataClient 的调用。
// 名称：CleanupHttp
// 地址：0x31eabc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CleanupHttp() */

void Aws::Http::CleanupHttp(void)

{
  bool bVar1;
  __shared_ptr *this;
  __shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false> *this_00;
  int *piVar2;
  shared_ptr<Aws::Http::HttpClientFactory> *this_01;
  shared_ptr asStack_18 [12];

  this = (__shared_ptr *)FUN_0031e96c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(this);
  if (bVar1) {
    Internal::CleanupEC2MetadataClient();
    this_00 = (__shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false>
               *)FUN_0031e96c();
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(this_00);
    (**(code **)(*piVar2 + 0x18))(piVar2);
    this_01 = (shared_ptr<Aws::Http::HttpClientFactory> *)FUN_0031e96c();
    std::shared_ptr<Aws::Http::HttpClientFactory>::shared_ptr((_func_decltype_nullptr *)asStack_18);
    std::shared_ptr<Aws::Http::HttpClientFactory>::operator=(this_01,asStack_18);
    std::shared_ptr<Aws::Http::HttpClientFactory>::~shared_ptr
              ((shared_ptr<Aws::Http::HttpClientFactory> *)asStack_18);
  }
  return;
}
