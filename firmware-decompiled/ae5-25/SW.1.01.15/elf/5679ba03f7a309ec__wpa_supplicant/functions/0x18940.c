// 功能：通过过程链接表转发对 CRYPTO_get_ex_new_index 的调用。
// 名称：CRYPTO_get_ex_new_index
// 地址：0x18940
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_get_ex_new_index
              (int class_index,long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,
              undefined1 *free_func)

{
  int iVar1;

  iVar1 = CRYPTO_get_ex_new_index(class_index,argl,argp,new_func,dup_func,free_func);
  return iVar1;
}
