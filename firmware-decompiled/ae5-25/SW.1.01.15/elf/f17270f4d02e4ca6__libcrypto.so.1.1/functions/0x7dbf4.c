// 功能：实现 BIO_meth_set_create：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。
// 名称：BIO_meth_set_create
// 地址：0x7dbf4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_meth_set_create(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return 1;
}
