// 功能：实现 ENGINE_get_prev：查询、读取或获取所需数据；调用 ERR_put_error、CRYPTO_lock、ENGINE_free，使用字符串 "eng_list.c"，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_get_prev
// 地址：0x1ccecc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE * ENGINE_get_prev(ENGINE *e)

{
  ENGINE *pEVar1;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x74,0x43,"eng_list.c",0xee);
    pEVar1 = (ENGINE *)0x0;
  }
  else {
    CRYPTO_lock(9,0x1e,"eng_list.c",0xf1);
    pEVar1 = *(ENGINE **)(e + 0x68);
    if (pEVar1 != (ENGINE *)0x0) {
      *(int *)(pEVar1 + 0x58) = *(int *)(pEVar1 + 0x58) + 1;
    }
    CRYPTO_lock(10,0x1e,"eng_list.c",0xf8);
    ENGINE_free(e);
  }
  return pEVar1;
}
