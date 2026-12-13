// 功能：通过过程链接表转发对 ENGINE_load_private_key 的调用。
// 名称：ENGINE_load_private_key
// 地址：0x19304
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * ENGINE_load_private_key(ENGINE *e,char *key_id,UI_METHOD *ui_method,void *callback_data)

{
  EVP_PKEY *pEVar1;

  pEVar1 = ENGINE_load_private_key(e,key_id,ui_method,callback_data);
  return pEVar1;
}
