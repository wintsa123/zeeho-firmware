// 功能：实现 X509_LOOKUP_meth_set_new_item：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：X509_LOOKUP_meth_set_new_item
// 地址：0x15c0c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_LOOKUP_meth_set_new_item(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return 1;
}
