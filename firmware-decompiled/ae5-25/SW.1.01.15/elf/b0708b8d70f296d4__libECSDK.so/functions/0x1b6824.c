// 功能：功能未能确认。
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
