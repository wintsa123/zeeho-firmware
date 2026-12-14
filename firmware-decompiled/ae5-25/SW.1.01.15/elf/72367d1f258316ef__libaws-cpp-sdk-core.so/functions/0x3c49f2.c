// 功能：销毁并释放 Aws::Utils::Crypto::Sha256HMAC 对象。
// 名称：Delete<Aws::Utils::Crypto::Sha256HMAC>
// 地址：0x3c49f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Utils::Crypto::Sha256HMAC>::value, void>::type
   Aws::Delete<Aws::Utils::Crypto::Sha256HMAC>(Aws::Utils::Crypto::Sha256HMAC*) */

void Aws::Delete<Aws::Utils::Crypto::Sha256HMAC>(Sha256HMAC *param_1)

{
  Sha256HMAC *pSVar1;

  if (param_1 != (Sha256HMAC *)0x0) {
    if (param_1 == (Sha256HMAC *)0x0) {
      pSVar1 = (Sha256HMAC *)0x0;
    }
    else {
      pSVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pSVar1);
  }
  return;
}
