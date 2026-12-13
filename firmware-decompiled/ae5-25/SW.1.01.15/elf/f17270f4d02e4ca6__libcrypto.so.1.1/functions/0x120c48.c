// 功能：功能未能确认；可见对 OBJ_NAME_init、CRYPTO_malloc 的调用。
// 名称：OBJ_NAME_add
// 地址：0x120c48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_NAME_add(char *name,int type,char *data)

{
  int iVar1;
  uint *ptr;
  int *ptr_00;

  iVar1 = OBJ_NAME_init();
  if (iVar1 == 0) {
    return 0;
  }
  ptr = CRYPTO_malloc(0x10,"crypto/objects/o_names.c",0xdb);
  iVar1 = 0;
  if (ptr != (uint *)0x0) {
    ptr[2] = (uint)name;
    ptr[3] = (uint)data;
    *ptr = type & 0xffff7fff;
    ptr[1] = type & 0x8000;
    CRYPTO_THREAD_write_lock(DAT_001de194);
    ptr_00 = (int *)OPENSSL_LH_insert(DAT_001de190,ptr);
    if (ptr_00 == (int *)0x0) {
      iVar1 = OPENSSL_LH_error(DAT_001de190);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        CRYPTO_free(ptr);
        iVar1 = 0;
      }
    }
    else {
      if (DAT_001de18c != 0) {
        iVar1 = OPENSSL_sk_num();
        if (*ptr_00 < iVar1) {
          iVar1 = OPENSSL_sk_value(DAT_001de18c);
          (**(code **)(iVar1 + 8))(ptr_00[2],*ptr_00,ptr_00[3]);
        }
      }
      iVar1 = 1;
      CRYPTO_free(ptr_00);
    }
  }
  CRYPTO_THREAD_unlock(DAT_001de194);
  return iVar1;
}
