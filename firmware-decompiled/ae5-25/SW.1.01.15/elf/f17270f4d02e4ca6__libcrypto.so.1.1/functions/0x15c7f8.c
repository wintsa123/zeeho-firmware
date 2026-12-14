// 功能：实现 i2d_re_X509_REQ_tbs：处理相关业务逻辑；调用 i2d_X509_REQ_INFO。
// 名称：i2d_re_X509_REQ_tbs
// 地址：0x15c7f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void i2d_re_X509_REQ_tbs(X509_REQ_INFO *param_1,uchar **param_2)

{
  (param_1->enc).modified = 1;
  i2d_X509_REQ_INFO(param_1,param_2);
  return;
}
