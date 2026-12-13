// 功能：功能未能确认。
// 名称：ENGINE_set_DH
// 地址：0xff208
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
  *(DH_METHOD **)(e + 0x10) = dh_meth;
  return 1;
}
