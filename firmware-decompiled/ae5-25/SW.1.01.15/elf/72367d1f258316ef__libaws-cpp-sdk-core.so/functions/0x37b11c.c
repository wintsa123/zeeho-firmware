// 功能：AdaptiveRetryStrategy 的 IsThrottlingResponse 实现：检查错误类型或 HTTP 状态码是否为限流/节流响应，供自适应重试判断。
// 名称：IsThrottlingResponse
// 地址：0x37b11c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AdaptiveRetryStrategy::IsThrottlingResponse(Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > const&) */

undefined4 Aws::Client::AdaptiveRetryStrategy::IsThrottlingResponse(Outcome *param_1)

{
  int iVar1;
  AWSError<Aws::Client::CoreErrors> *this;
  string *psVar2;
  char **ppcVar3;
  undefined4 uVar4;

  iVar1 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)param_1);
  if (iVar1 == 0) {
    this = (AWSError<Aws::Client::CoreErrors> *)
           Utils::
           Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
           ::GetError((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)param_1);
    iVar1 = AWSError<Aws::Client::CoreErrors>::ShouldThrottle(this);
    if (iVar1 == 0) {
      iVar1 = AWSError<Aws::Client::CoreErrors>::GetErrorType(this);
      if ((iVar1 == 0xd) || (iVar1 == 0x13)) {
        uVar4 = 1;
      }
      else {
        psVar2 = (string *)AWSError<Aws::Client::CoreErrors>::GetExceptionName_abi_cxx11_(this);
        ppcVar3 = std::find<char_const**,std::__cxx11::string>
                            (&PTR_s_Throttling_0058680f_1_006716c4,(char **)&DAT_006716fc,psVar2);
        if (ppcVar3 == (char **)&DAT_006716fc) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
