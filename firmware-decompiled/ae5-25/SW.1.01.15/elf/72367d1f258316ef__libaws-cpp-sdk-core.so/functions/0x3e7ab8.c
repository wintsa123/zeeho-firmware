// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：SetBYOCryptoNewSHA256HMACCallback
// 地址：0x3e7ab8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::SetBYOCryptoNewSHA256HMACCallback(std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>
   (unsigned int, aws_byte_cursor const&, aws_allocator*)>&&) */

void __thiscall
Aws::Crt::ApiHandle::SetBYOCryptoNewSHA256HMACCallback(ApiHandle *this,function *param_1)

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
               "SetBYOCryptoNewSHA256HMACCallback() has no effect unless compiled with BYO_CRYPTO",
               param_1,this);
  }
  return;
}
