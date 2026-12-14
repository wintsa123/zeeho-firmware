// 功能：实现 ENGINE_get_last：查询、读取或获取所需数据；调用 CRYPTO_lock，使用字符串 "eng_list.c"，并访问全局量 DAT_003727a4，根据条件分支处理。
// 名称：ENGINE_get_last
// 地址：0x1cce34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_get_last(void)

{
  ENGINE *pEVar1;

  CRYPTO_lock(9,0x1e,"eng_list.c",0xcb);
  pEVar1 = DAT_003727a4;
  if (DAT_003727a4 != (ENGINE *)0x0) {
    *(int *)(DAT_003727a4 + 0x58) = *(int *)(DAT_003727a4 + 0x58) + 1;
  }
  CRYPTO_lock(10,0x1e,"eng_list.c",0xd1);
  return pEVar1;
}
