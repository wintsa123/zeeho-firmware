// 功能：基于 URI、HttpMethod 和响应体工厂创建 StandardHttpRequest，封装为共享指针返回
// 名称：CreateHttpRequest
// 地址：0x31efa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::DefaultHttpClientFactory::CreateHttpRequest(Aws::Http::URI const&,
   Aws::Http::HttpMethod, std::function<std::iostream* ()> const&) const */

shared_ptr<Aws::Http::HttpRequest> *
Aws::Http::DefaultHttpClientFactory::CreateHttpRequest
          (shared_ptr<Aws::Http::HttpRequest> *param_1,undefined4 param_2,URI *param_3,
          undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 local_20;
  URI *local_1c;
  undefined4 local_18;
  shared_ptr<Aws::Http::HttpRequest> *local_14;
  Aws aAStack_10 [8];

  local_20 = param_4;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  MakeShared<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
            (aAStack_10,DAT_00671574,param_3,(HttpMethod *)&local_20);
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Http::Standard::StandardHttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::Standard::StandardHttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)aAStack_10);
  (**(code **)(*piVar1 + 0x30))(piVar1,param_5);
  std::shared_ptr<Aws::Http::HttpRequest>::shared_ptr<Aws::Http::Standard::StandardHttpRequest,void>
            (local_14,(shared_ptr *)aAStack_10);
  std::shared_ptr<Aws::Http::Standard::StandardHttpRequest>::~shared_ptr
            ((shared_ptr<Aws::Http::Standard::StandardHttpRequest> *)aAStack_10);
  return local_14;
}
