// 功能：确保全局 HttpClientFactory 存在（默认 DefaultHttpClientFactory），然后调用其 InitStaticState
// 名称：InitHttp
// 地址：0x31ea50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::InitHttp() */

void Aws::Http::InitHttp(void)

{
  bool bVar1;
  __shared_ptr *this;
  shared_ptr<Aws::Http::HttpClientFactory> *this_00;
  __shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false> *this_01;
  int *piVar2;
  shared_ptr asStack_18 [12];

  this = (__shared_ptr *)FUN_0031e96c();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(this);
  if (!bVar1) {
    this_00 = (shared_ptr<Aws::Http::HttpClientFactory> *)FUN_0031e96c();
    MakeShared<Aws::Http::DefaultHttpClientFactory>((char *)asStack_18);
    std::shared_ptr<Aws::Http::HttpClientFactory>::operator=(this_00,asStack_18);
    std::shared_ptr<Aws::Http::DefaultHttpClientFactory>::~shared_ptr
              ((shared_ptr<Aws::Http::DefaultHttpClientFactory> *)asStack_18);
  }
  this_01 = (__shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_0031e96c();
  piVar2 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpClientFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_01);
  (**(code **)(*piVar2 + 0x14))(piVar2);
  return;
}
