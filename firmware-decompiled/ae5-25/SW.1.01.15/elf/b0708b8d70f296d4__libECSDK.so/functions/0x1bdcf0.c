// 功能：功能未能确认。
// 名称：CRYPTO_THREADID_set_pointer
// 地址：0x1bdcf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_THREADID_set_pointer(CRYPTO_THREADID *id,void *ptr)

{
  id->ptr = ptr;
  id->val = (ulong)ptr;
  return;
}
