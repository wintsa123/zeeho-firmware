// 功能：实现 BIO_get_callback_arg：查询、读取或获取所需数据；返回处理结果。
// 名称：BIO_get_callback_arg
// 地址：0x1b6258
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * BIO_get_callback_arg(BIO *b)

{
  return b->cb_arg;
}
