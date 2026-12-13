// 功能：通过过程链接表转发对 CRYPTO_free_ex_data 的调用。
// 名称：CRYPTO_free_ex_data
// 地址：0x20bc8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free_ex_data(int class_index,void *obj,CRYPTO_EX_DATA *ad)

{
  CRYPTO_free_ex_data(class_index,obj,ad);
  return;
}
