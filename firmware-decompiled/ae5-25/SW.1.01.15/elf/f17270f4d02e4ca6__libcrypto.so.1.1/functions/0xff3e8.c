// 功能：功能未能确认。
// 名称：ENGINE_set_DSA
// 地址：0xff3e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
  *(DSA_METHOD **)(e + 0xc) = dsa_meth;
  return 1;
}
