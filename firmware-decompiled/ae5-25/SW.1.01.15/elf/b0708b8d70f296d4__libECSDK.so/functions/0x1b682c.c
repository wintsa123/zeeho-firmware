// 功能：功能未能确认。
// 名称：BIO_number_written
// 地址：0x1b682c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong BIO_number_written(BIO *bio)

{
  ulong uVar1;

  uVar1 = 0;
  if (bio != (BIO *)0x0) {
    uVar1 = bio->num_write;
  }
  return uVar1;
}
