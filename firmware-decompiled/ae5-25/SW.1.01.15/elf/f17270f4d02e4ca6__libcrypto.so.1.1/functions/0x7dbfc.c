// 功能：读取并返回 param_1 偏移 0x28 处的字段。
// 名称：BIO_meth_get_destroy
// 地址：0x7dbfc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_meth_get_destroy(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}
