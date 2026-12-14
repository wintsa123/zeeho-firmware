// 功能：实现 ENGINE_remove：清理、释放相关资源或注销对象；调用 ERR_put_error、CRYPTO_lock、engine_free_util，使用字符串 "eng_list.c"，并访问全局量 DAT_003727a0，根据条件分支处理。
// 名称：ENGINE_remove
// 地址：0x1cd068
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_remove(ENGINE *e)

{
  ENGINE *pEVar1;
  int iVar2;
  ENGINE *pEVar3;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x7b,0x43,"eng_list.c",0x118);
    return 0;
  }
  CRYPTO_lock(9,0x1e,"eng_list.c",0x11b);
  pEVar1 = DAT_003727a0;
  pEVar3 = DAT_003727a0;
  if (e != DAT_003727a0 && DAT_003727a0 != (ENGINE *)0x0) {
    do {
      pEVar3 = *(ENGINE **)(pEVar3 + 0x6c);
    } while (pEVar3 != (ENGINE *)0x0 && e != pEVar3);
  }
  if (pEVar3 == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x79,0x69,"eng_list.c",0xa7);
    ERR_put_error(0x26,0x7b,0x6e,"eng_list.c",0x11d);
    iVar2 = 0;
  }
  else {
    pEVar3 = *(ENGINE **)(e + 0x68);
    iVar2 = *(int *)(e + 0x6c);
    if (iVar2 != 0) {
      *(ENGINE **)(iVar2 + 0x68) = pEVar3;
      pEVar3 = *(ENGINE **)(e + 0x68);
    }
    if (pEVar3 != (ENGINE *)0x0) {
      *(int *)(pEVar3 + 0x6c) = iVar2;
    }
    if (e == pEVar1) {
      DAT_003727a0 = *(ENGINE **)(e + 0x6c);
    }
    iVar2 = 1;
    if (e == DAT_003727a4) {
      DAT_003727a4 = pEVar3;
    }
    engine_free_util(e,0);
  }
  CRYPTO_lock(10,0x1e,"eng_list.c",0x120);
  return iVar2;
}
