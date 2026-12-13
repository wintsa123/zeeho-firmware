// 功能：功能未能确认。
// 名称：ENGINE_set_RAND
// 地址：0x1cde14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
  *(RAND_METHOD **)(e + 0x1c) = rand_meth;
  return 1;
}
