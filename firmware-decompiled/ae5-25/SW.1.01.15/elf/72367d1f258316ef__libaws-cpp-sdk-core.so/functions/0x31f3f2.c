// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Http::Standard::StandardHttpRequest,void>
// 地址：0x31f3f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::HttpRequest>::shared_ptr<Aws::Http::Standard::StandardHttpRequest,
   void>(std::shared_ptr<Aws::Http::Standard::StandardHttpRequest>&&) */

shared_ptr<Aws::Http::HttpRequest> * __thiscall
std::shared_ptr<Aws::Http::HttpRequest>::shared_ptr<Aws::Http::Standard::StandardHttpRequest,void>
          (shared_ptr<Aws::Http::HttpRequest> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Http::Standard::StandardHttpRequest>&>(param_1);
  __shared_ptr<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Http::Standard::StandardHttpRequest,void>
            ((__shared_ptr<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
