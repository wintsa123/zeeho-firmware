// 功能：将调用转交给 encrypt_r。
// 名称：encrypt
// 地址：0x12dac
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void encrypt(char *__block,int __edflag)

{
  encrypt_r(__block,__edflag,&DAT_0002e0f4);
  return;
}
