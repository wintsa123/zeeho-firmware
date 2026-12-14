// 功能：实现 BIO_number_read：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：BIO_number_read
// 地址：0x7d9b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong BIO_number_read(BIO *bio)

{
  if (bio == (BIO *)0x0) {
    return 0;
  }
  return (ulong)(bio->ex_data).sk;
}
