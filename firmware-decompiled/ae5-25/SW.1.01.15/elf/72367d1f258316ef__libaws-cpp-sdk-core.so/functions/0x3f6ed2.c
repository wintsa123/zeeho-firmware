// 功能：初始化 __shared_ptr<HttpClientStream>：保存裸指针，分配控制块并调用 _M_enable_shared_from_this_with 绑定弱引用。
// 名称：FUN_003f6ed2
// 地址：0x3f6ed2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

__shared_ptr<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2> *
FUN_003f6ed2(__shared_ptr<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2> *param_1,
            HttpClientStream *param_2,undefined4 param_3,StlAllocator *param_4)

{
  undefined4 *puVar1;
  type *ptVar2;
  undefined4 local_24;
  HttpClientStream *local_20;
  __shared_ptr<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2> *local_1c;
  StlAllocator<Aws::Crt::Http::HttpClientStream> aSStack_14 [4];

  *(HttpClientStream **)param_1 = param_2;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  puVar1 = (undefined4 *)FUN_003f6ebc(&local_24);
  ptVar2 = std::move<Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>&>(param_4);
  Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::StlAllocator
            (aSStack_14,(StlAllocator *)ptVar2);
  FUN_003f6f42(param_1 + 4,local_20,*puVar1,aSStack_14);
  Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::~StlAllocator(aSStack_14);
  std::__shared_ptr<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2>::
  _M_enable_shared_from_this_with<Aws::Crt::Http::HttpClientStream,Aws::Crt::Http::HttpClientStream>
            (local_1c,local_20);
  return local_1c;
}
