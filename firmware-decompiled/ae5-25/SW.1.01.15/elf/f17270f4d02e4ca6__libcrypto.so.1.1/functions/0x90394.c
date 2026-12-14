// 功能：实现 BN_secure_new：初始化、分配或创建对象并建立所需关联；调用 BN_new，根据条件分支处理。
// 名称：BN_secure_new
// 地址：0x90394
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_secure_new(void)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_new();
  if (pBVar1 != (BIGNUM *)0x0) {
    pBVar1->flags = pBVar1->flags | 8;
  }
  return;
}
