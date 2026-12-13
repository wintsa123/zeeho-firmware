// 功能：通过过程链接表转发对 RSA_new_method 的调用。
// 名称：RSA_new_method
// 地址：0x11588
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new_method(ENGINE *engine)

{
  RSA *pRVar1;

  pRVar1 = RSA_new_method(engine);
  return pRVar1;
}
