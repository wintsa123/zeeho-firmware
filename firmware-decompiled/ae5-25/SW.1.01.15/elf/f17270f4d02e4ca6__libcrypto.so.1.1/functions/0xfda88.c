// 功能：调用 CRYPTO_set_ex_data 并返回其结果。
// 名称：ENGINE_set_ex_data
// 地址：0xfda88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_ex_data(ENGINE *e,int idx,void *arg)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data((CRYPTO_EX_DATA *)(e + 0x58),idx,arg);
  return iVar1;
}
