// 功能：签名完成回调：result==0 时把签名结果应用到 HttpRequest 的 C 消息，再调用用户 std::function(request,result)，最后 Delete<HttpSignerCallbackData>。
// 名称：FUN_003f1db8
// 地址：0x3f1db8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f1db8(undefined4 param_1,int param_2,HttpSignerCallbackData *param_3)

{
  HttpMessage *this;
  undefined4 uVar1;

  if (param_2 == 0) {
    this = (HttpMessage *)
           std::
           __shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<Aws::Crt::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(param_3 + 0x28));
    uVar1 = Aws::Crt::Http::HttpMessage::GetUnderlyingMessage(this);
    aws_apply_signing_result_to_http_request(uVar1,*(undefined4 *)param_3,param_1);
  }
  std::function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)>::operator()
            ((function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)> *)
             (param_3 + 0x18),(shared_ptr *)(param_3 + 0x28),param_2);
  Aws::Crt::Delete<Aws::Crt::Auth::HttpSignerCallbackData>(param_3,*(aws_allocator **)param_3);
  return;
}
