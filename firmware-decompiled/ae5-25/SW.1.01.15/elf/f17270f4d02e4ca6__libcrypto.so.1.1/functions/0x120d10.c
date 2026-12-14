// 功能：实现 OBJ_NAME_remove：清理、释放相关资源或注销对象；调用 OBJ_NAME_init、CRYPTO_THREAD_write_lock、OPENSSL_LH_delete、OPENSSL_sk_num、OPENSSL_sk_value，操作全局量 DAT_001de194、DAT_001de190，根据条件分支处理，返回处理结果。
// 名称：OBJ_NAME_remove
// 地址：0x120d10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_NAME_remove(char *name,int type)

{
  int iVar1;
  int *ptr;
  uint local_28 [2];
  char *local_20;

  iVar1 = OBJ_NAME_init();
  if (iVar1 == 0) {
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001de194);
  local_28[0] = type & 0xffff7fff;
  local_20 = name;
  ptr = (int *)OPENSSL_LH_delete(DAT_001de190,local_28);
  iVar1 = 0;
  if (ptr != (int *)0x0) {
    if (DAT_001de18c != 0) {
      iVar1 = OPENSSL_sk_num();
      if (*ptr < iVar1) {
        iVar1 = OPENSSL_sk_value(DAT_001de18c);
        (**(code **)(iVar1 + 8))(ptr[2],*ptr,ptr[3]);
      }
    }
    iVar1 = 1;
    CRYPTO_free(ptr);
  }
  CRYPTO_THREAD_unlock(DAT_001de194);
  return iVar1;
}
