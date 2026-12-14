// 功能：设置 BYO 加密 MD5 工厂回调；本构建未启用 BYO_CRYPTO，函数只检查 aws_logger 级别并在级别≥3 时以错误码 0x404 记录“...has no effect unless compiled with BYO_CRYPTO”警告。
// 名称：SetBYOCryptoNewMD5Callback
// 地址：0x3e79b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::SetBYOCryptoNewMD5Callback(std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>
   (unsigned int, aws_allocator*)>&&) */

void __thiscall Aws::Crt::ApiHandle::SetBYOCryptoNewMD5Callback(ApiHandle *this,function *param_1)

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
               "SetBYOCryptoNewMD5Callback() has no effect unless compiled with BYO_CRYPTO",param_1,
               this);
  }
  return;
}
