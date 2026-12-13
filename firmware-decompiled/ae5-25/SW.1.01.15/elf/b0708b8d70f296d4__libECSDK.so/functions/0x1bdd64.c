// 功能：功能未能确认。
// 名称：CRYPTO_THREADID_hash
// 地址：0x1bdd64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong CRYPTO_THREADID_hash(CRYPTO_THREADID *id)

{
  return id->val;
}
