// 功能：功能未能确认。
// 名称：EC_GROUP_get_curve_name
// 地址：0xc9628
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_GROUP_get_curve_name(EC_GROUP *group)

{
  return *(int *)(group + 0x10);
}
