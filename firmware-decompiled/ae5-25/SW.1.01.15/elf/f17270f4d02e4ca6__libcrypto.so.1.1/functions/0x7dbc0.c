// 功能：实现 BIO_meth_set_read_ex：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：BIO_meth_set_read_ex
// 地址：0x7dbc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_meth_set_read_ex(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 1;
}
