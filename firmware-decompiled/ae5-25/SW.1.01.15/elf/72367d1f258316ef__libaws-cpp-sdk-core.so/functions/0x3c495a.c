// 功能：销毁并释放 Aws::Utils::Crypto::Sha256 对象（析构哈希上下文后 Free）。
// 名称：Delete<Aws::Utils::Crypto::Sha256>
// 地址：0x3c495a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Utils::Crypto::Sha256>::value, void>::type
   Aws::Delete<Aws::Utils::Crypto::Sha256>(Aws::Utils::Crypto::Sha256*) */

void Aws::Delete<Aws::Utils::Crypto::Sha256>(Sha256 *param_1)

{
  Sha256 *pSVar1;

  if (param_1 != (Sha256 *)0x0) {
    if (param_1 == (Sha256 *)0x0) {
      pSVar1 = (Sha256 *)0x0;
    }
    else {
      pSVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pSVar1);
  }
  return;
}
