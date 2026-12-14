// 功能：实现 ENGINE_remove：清理、释放相关资源或注销对象；调用 ERR_put_error、CRYPTO_THREAD_write_lock、FUN_000fd8f4、CRYPTO_THREAD_unlock，使用字符串 "crypto/engine/eng_list.c"，并访问全局量 DAT_001df5b4，根据条件分支处理。
// 名称：ENGINE_remove
// 地址：0xfde74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_remove(ENGINE *e)

{
  ENGINE *pEVar1;
  int iVar2;
  ENGINE *pEVar3;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x7b,0x43,"crypto/engine/eng_list.c",0xeb);
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  pEVar1 = DAT_001dca38;
  pEVar3 = DAT_001dca38;
  if (e != DAT_001dca38 && DAT_001dca38 != (ENGINE *)0x0) {
    do {
      pEVar3 = *(ENGINE **)(pEVar3 + 0x60);
    } while (pEVar3 != (ENGINE *)0x0 && e != pEVar3);
  }
  if (pEVar3 == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x79,0x69,"crypto/engine/eng_list.c",0x6f);
    ERR_put_error(0x26,0x7b,0x6e,"crypto/engine/eng_list.c",0xf0);
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(e + 0x60);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(e + 0x5c);
    }
    pEVar3 = *(ENGINE **)(e + 0x5c);
    if (pEVar3 != (ENGINE *)0x0) {
      *(int *)(pEVar3 + 0x60) = iVar2;
    }
    if (e == pEVar1) {
      DAT_001dca38 = *(ENGINE **)(e + 0x60);
    }
    iVar2 = 1;
    if (e == DAT_001dca3c) {
      DAT_001dca3c = pEVar3;
    }
    FUN_000fd8f4(e,0);
  }
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  return iVar2;
}
