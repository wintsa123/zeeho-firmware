// 功能：实现 TS_VERIFY_CTS_set_certs：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。
// 名称：TS_VERIFY_CTS_set_certs
// 地址：0x154a60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_VERIFY_CTS_set_certs(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return param_2;
}
