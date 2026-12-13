// 功能：构造 HttpSignerCallbackData 对象。
// 名称：HttpSignerCallbackData
// 地址：0x3f218a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::HttpSignerCallbackData::HttpSignerCallbackData() */

HttpSignerCallbackData * __thiscall
Aws::Crt::Auth::HttpSignerCallbackData::HttpSignerCallbackData(HttpSignerCallbackData *this)

{
  *(undefined4 *)this = 0;
  std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::
  unique_ptr<std::function<void(aws_signable*)>,void>
            ((unique_ptr<aws_signable,std::function<void(aws_signable*)>> *)(this + 4));
  std::function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)>::function
            ((function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)> *)(this + 0x18)
            );
  std::shared_ptr<Aws::Crt::Http::HttpRequest>::shared_ptr
            ((shared_ptr<Aws::Crt::Http::HttpRequest> *)(this + 0x28));
  return this;
}
