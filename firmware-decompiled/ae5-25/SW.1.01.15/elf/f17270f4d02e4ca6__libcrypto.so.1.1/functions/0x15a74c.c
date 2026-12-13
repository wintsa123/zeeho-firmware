// 功能：功能未能确认。
// 名称：X509at_get_attr_count
// 地址：0x15a74c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509at_get_attr_count(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return *param_1;
}
