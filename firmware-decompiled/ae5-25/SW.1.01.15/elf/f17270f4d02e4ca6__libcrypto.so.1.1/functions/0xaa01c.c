// 功能：实现 DES_is_weak_key：检查条件或比较数据并返回判断结果；调用 memcmp，操作全局量 DAT_00181a00、DAT_00181a08，根据条件分支处理，返回处理结果。
// 名称：DES_is_weak_key
// 地址：0xaa01c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DES_is_weak_key(const_DES_cblock *key)

{
  int iVar1;

  iVar1 = memcmp(&DAT_00181a00,key,8);
  if (((((iVar1 == 0) || (iVar1 = memcmp(&DAT_00181a08,key,8), iVar1 == 0)) ||
       (iVar1 = memcmp(&DAT_00181a10,key,8), iVar1 == 0)) ||
      (((iVar1 = memcmp(&DAT_00181a18,key,8), iVar1 == 0 ||
        (iVar1 = memcmp(&DAT_00181a20,key,8), iVar1 == 0)) ||
       ((iVar1 = memcmp(&DAT_00181a28,key,8), iVar1 == 0 ||
        ((iVar1 = memcmp(&DAT_00181a30,key,8), iVar1 == 0 ||
         (iVar1 = memcmp(&DAT_00181a38,key,8), iVar1 == 0)))))))) ||
     ((iVar1 = memcmp(&DAT_00181a40,key,8), iVar1 == 0 ||
      (((((iVar1 = memcmp(&DAT_00181a48,key,8), iVar1 == 0 ||
          (iVar1 = memcmp(&DAT_00181a50,key,8), iVar1 == 0)) ||
         (iVar1 = memcmp(&DAT_00181a58,key,8), iVar1 == 0)) ||
        ((iVar1 = memcmp(&DAT_00181a60,key,8), iVar1 == 0 ||
         (iVar1 = memcmp(&DAT_00181a68,key,8), iVar1 == 0)))) ||
       (iVar1 = memcmp(&DAT_00181a70,key,8), iVar1 == 0)))))) {
    return 1;
  }
  iVar1 = memcmp(&DAT_00181a78,key,8);
  return (uint)(iVar1 == 0);
}
