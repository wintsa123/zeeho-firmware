// 功能：通过过程链接表转发对 DSA_new_method 的调用。
// 名称：DSA_new_method
// 地址：0x114e0
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA * DSA_new_method(ENGINE *engine)

{
  DSA *pDVar1;

  pDVar1 = DSA_new_method(engine);
  return pDVar1;
}
