// 功能：实现 BIO_ADDR_rawport：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BIO_ADDR_rawport
// 地址：0x78768
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

short BIO_ADDR_rawport(short *param_1)

{
  if ((*param_1 == 2) || (*param_1 == 10)) {
    return param_1[1];
  }
  return 0;
}
