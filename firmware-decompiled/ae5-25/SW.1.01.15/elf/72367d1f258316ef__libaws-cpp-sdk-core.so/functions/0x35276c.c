// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<Aws::Utils::Crypto::CryptoBuf>
// 地址：0x35276c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Utils::Crypto::CryptoBuf>::value, void>::type
   Aws::Delete<Aws::Utils::Crypto::CryptoBuf>(Aws::Utils::Crypto::CryptoBuf*) */

void Aws::Delete<Aws::Utils::Crypto::CryptoBuf>(CryptoBuf *param_1)

{
  CryptoBuf *pCVar1;

  if (param_1 != (CryptoBuf *)0x0) {
    if (param_1 == (CryptoBuf *)0x0) {
      pCVar1 = (CryptoBuf *)0x0;
    }
    else {
      pCVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pCVar1);
  }
  return;
}
