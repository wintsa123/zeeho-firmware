// 功能：功能未能确认。
// 名称：EC_GROUP_get0_generator
// 地址：0xc95c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_POINT * EC_GROUP_get0_generator(EC_GROUP *group)

{
  return *(EC_POINT **)(group + 4);
}
