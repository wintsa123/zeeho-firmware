// 功能：功能未能确认。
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
