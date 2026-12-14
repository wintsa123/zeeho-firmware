// 功能：实现 BIO_number_read：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：BIO_number_read
// 地址：0x1b6824
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong BIO_number_read(BIO *bio)

{
  ulong uVar1;

  uVar1 = 0;
  if (bio != (BIO *)0x0) {
    uVar1 = bio->num_read;
  }
  return uVar1;
}
