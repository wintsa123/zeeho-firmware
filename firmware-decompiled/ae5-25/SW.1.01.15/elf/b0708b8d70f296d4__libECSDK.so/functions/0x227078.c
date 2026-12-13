// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：DES_is_weak_key
// 地址：0x227078
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DES_is_weak_key(const_DES_cblock *key)

{
  int iVar1;

  iVar1 = memcmp(&DAT_002e9ec4,key,8);
  if (((((iVar1 == 0) || (iVar1 = memcmp(&DAT_002e9ecc,key,8), iVar1 == 0)) ||
       (iVar1 = memcmp(&DAT_002e9ed4,key,8), iVar1 == 0)) ||
      (((iVar1 = memcmp(&DAT_002e9edc,key,8), iVar1 == 0 ||
        (iVar1 = memcmp(&DAT_002e9ee4,key,8), iVar1 == 0)) ||
       ((iVar1 = memcmp(&DAT_002e9eec,key,8), iVar1 == 0 ||
        ((iVar1 = memcmp(&DAT_002e9ef4,key,8), iVar1 == 0 ||
         (iVar1 = memcmp(&DAT_002e9efc,key,8), iVar1 == 0)))))))) ||
     ((iVar1 = memcmp(&DAT_002e9f04,key,8), iVar1 == 0 ||
      (((((iVar1 = memcmp(&DAT_002e9f0c,key,8), iVar1 == 0 ||
          (iVar1 = memcmp(&DAT_002e9f14,key,8), iVar1 == 0)) ||
         (iVar1 = memcmp(&DAT_002e9f1c,key,8), iVar1 == 0)) ||
        ((iVar1 = memcmp(&DAT_002e9f24,key,8), iVar1 == 0 ||
         (iVar1 = memcmp(&DAT_002e9f2c,key,8), iVar1 == 0)))) ||
       (iVar1 = memcmp(&DAT_002e9f34,key,8), iVar1 == 0)))))) {
    return 1;
  }
  iVar1 = memcmp(&DAT_002e9f3c,key,8);
  return (uint)(iVar1 == 0);
}
