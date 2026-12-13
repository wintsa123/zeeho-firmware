// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b6adc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(std::shared_ptr<Aws::Http::HttpResponse>&&) */

Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>> *
__thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
Outcome(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
        *this,shared_ptr *param_1)

{
  shared_ptr *psVar1;

  psVar1 = std::forward<std::shared_ptr<Aws::Http::HttpResponse>>((type *)param_1);
  std::shared_ptr<Aws::Http::HttpResponse>::shared_ptr
            ((shared_ptr<Aws::Http::HttpResponse> *)this,psVar1);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 8));
  this[0xb4] = (Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                )0x1;
  *(undefined4 *)(this + 0xb8) = 0;
  return this;
}
