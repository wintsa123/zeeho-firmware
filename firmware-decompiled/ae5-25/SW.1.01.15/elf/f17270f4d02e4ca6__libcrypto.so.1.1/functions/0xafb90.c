// 功能：实现 DSA_meth_set_sign_setup：转换、编码或序列化数据；读写参数对象字段，返回处理结果。
// 名称：DSA_meth_set_sign_setup
// 地址：0xafb90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_meth_set_sign_setup(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return 1;
}
