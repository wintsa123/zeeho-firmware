// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Http::Standard::StandardHttpResponse,void>
// 地址：0x32c442
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::HttpResponse>::shared_ptr<Aws::Http::Standard::StandardHttpResponse,
   void>(std::shared_ptr<Aws::Http::Standard::StandardHttpResponse>&&) */

shared_ptr<Aws::Http::HttpResponse> * __thiscall
std::shared_ptr<Aws::Http::HttpResponse>::shared_ptr<Aws::Http::Standard::StandardHttpResponse,void>
          (shared_ptr<Aws::Http::HttpResponse> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Http::Standard::StandardHttpResponse>&>(param_1);
  __shared_ptr<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Http::Standard::StandardHttpResponse,void>
            ((__shared_ptr<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
