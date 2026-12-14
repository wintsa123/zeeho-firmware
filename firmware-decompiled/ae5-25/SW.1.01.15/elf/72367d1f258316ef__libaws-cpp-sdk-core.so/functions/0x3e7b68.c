// 功能：设置 BYO TLS 上下文创建/释放/可用性三个回调；当前构建下只按 logger 级别≥3 记录错误码 0x404 及 SetBYOCryptoClientTlsCallback 无效的提示。
// 名称：SetBYOCryptoTlsContextCallbacks
// 地址：0x3e7b68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::SetBYOCryptoTlsContextCallbacks(std::function<void*
   (Aws::Crt::Io::TlsContextOptions&, Aws::Crt::Io::TlsMode, aws_allocator*)>&&, std::function<void
   (void*)>&&, std::function<bool ()>&&) */

void __thiscall
Aws::Crt::ApiHandle::SetBYOCryptoTlsContextCallbacks
          (ApiHandle *this,function *param_1,function *param_2,function *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)aws_logger_get();
  if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), iVar3 < 3)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    (**(code **)*piVar2)
              (piVar2,3,0x404,
               "SetBYOCryptoClientTlsCallback() has no effect unless compiled with BYO_CRYPTO",
               param_3,param_2,param_1,this);
  }
  return;
}
