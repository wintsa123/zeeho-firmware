// 功能：通过过程链接表转发对 CRYPTO_dup_ex_data 的调用。
// 名称：CRYPTO_dup_ex_data
// 地址：0xe0e78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_dup_ex_data(int class_index,CRYPTO_EX_DATA *to,CRYPTO_EX_DATA *from)

{
  int iVar1;

  iVar1 = CRYPTO_dup_ex_data(class_index,to,from);
  return iVar1;
}
