// 功能：功能未能确认。
// 名称：ENGINE_set_RAND
// 地址：0xff6d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
  *(RAND_METHOD **)(e + 0x18) = rand_meth;
  return 1;
}
