// 功能：实现 EC_KEY_METHOD_set_verify：检查条件或比较数据并返回判断结果；读写参数对象字段。
// 名称：EC_KEY_METHOD_set_verify
// 地址：0xc9450
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_set_verify(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x38) = param_3;
  return;
}
