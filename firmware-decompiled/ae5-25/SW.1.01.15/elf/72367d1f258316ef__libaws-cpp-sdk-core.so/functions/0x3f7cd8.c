// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3f7cd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (std::shared_ptr<Aws::Crt::Http::HttpClientConnection> const&,
   int)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void
   (std::shared_ptr<Aws::Crt::Http::HttpClientConnection> const&, int)> const&) */

function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> * __thiscall
std::function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)>::operator=
          (function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> *this,
          function *param_1)

{
  function<void(std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int)> afStack_18 [16];

  function(afStack_18,param_1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
