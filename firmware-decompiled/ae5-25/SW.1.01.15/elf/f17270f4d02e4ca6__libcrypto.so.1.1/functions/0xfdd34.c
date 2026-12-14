// 功能：实现 ENGINE_add：设置、写入或发送数据；调用 ERR_put_error、CRYPTO_THREAD_write_lock、FUN_000fd9dc、DataMemoryBarrier、ExclusiveAccess，使用字符串 "crypto/engine/eng_list.c"，并访问全局量 DAT_001df5b4，根据条件分支处理。
// 名称：ENGINE_add
// 地址：0xfdd34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_add(ENGINE *e)

{
  bool bVar1;
  int iVar2;
  ENGINE *pEVar3;
  char *__s2;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x69,0x43,"crypto/engine/eng_list.c",0xd6);
    return 0;
  }
  if ((*(int *)e == 0) || (*(int *)(e + 4) == 0)) {
    ERR_put_error(0x26,0x69,0x6c,"crypto/engine/eng_list.c",0xda);
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001df5b4);
  if (DAT_001dca38 == (ENGINE *)0x0) {
    if (DAT_001dca3c == (ENGINE *)0x0) {
      *(undefined4 *)(e + 0x5c) = 0;
      DAT_001dca38 = e;
      FUN_000fd9dc(0xfdf45);
LAB_000fddd6:
      pEVar3 = e + 0x50;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pEVar3);
        bVar1 = (bool)hasExclusiveAccess(pEVar3);
      } while (!bVar1);
      *(int *)pEVar3 = *(int *)pEVar3 + 1;
      DataMemoryBarrier(0x1b);
      iVar2 = 1;
      *(undefined4 *)(e + 0x60) = 0;
      DAT_001dca3c = e;
      goto LAB_000fddac;
    }
    iVar2 = 0x45;
LAB_000fdd8c:
    ERR_put_error(0x26,0x78,0x6e,"crypto/engine/eng_list.c",iVar2);
  }
  else {
    __s2 = *(char **)e;
    pEVar3 = DAT_001dca38;
    do {
      iVar2 = strcmp(*(char **)pEVar3,__s2);
      pEVar3 = *(ENGINE **)(pEVar3 + 0x60);
    } while (iVar2 != 0 && pEVar3 != (ENGINE *)0x0);
    if (iVar2 != 0) {
      if ((DAT_001dca3c != (ENGINE *)0x0) && (*(int *)(DAT_001dca3c + 0x60) == 0)) {
        *(ENGINE **)(DAT_001dca3c + 0x60) = e;
        *(ENGINE **)(e + 0x5c) = DAT_001dca3c;
        goto LAB_000fddd6;
      }
      iVar2 = 0x51;
      goto LAB_000fdd8c;
    }
    ERR_put_error(0x26,0x78,0x67,"crypto/engine/eng_list.c",0x3f);
  }
  iVar2 = 0;
  ERR_put_error(0x26,0x69,0x6e,"crypto/engine/eng_list.c",0xdf);
LAB_000fddac:
  CRYPTO_THREAD_unlock(DAT_001df5b4);
  return iVar2;
}
