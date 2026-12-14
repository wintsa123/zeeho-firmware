// 功能：实现 ENGINE_add：设置、写入或发送数据；调用 ERR_put_error、CRYPTO_lock、engine_cleanup_add_last、strcmp，使用字符串 "eng_list.c"，并访问全局量 DAT_003727a0，根据条件分支处理。
// 名称：ENGINE_add
// 地址：0x1ccf28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_add(ENGINE *e)

{
  int iVar1;
  ENGINE *pEVar2;
  char *__s2;

  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x69,0x43,"eng_list.c",0x103);
    return 0;
  }
  if ((*(int *)e == 0) || (*(int *)(e + 4) == 0)) {
    ERR_put_error(0x26,0x69,0x6c,"eng_list.c",0x107);
    return 0;
  }
  CRYPTO_lock(9,0x1e,"eng_list.c",0x10a);
  if (DAT_003727a0 == (ENGINE *)0x0) {
    if (DAT_003727a4 == (ENGINE *)0x0) {
      *(undefined4 *)(e + 0x68) = 0;
      DAT_003727a0 = e;
      engine_cleanup_add_last(0x1cd149);
LAB_001cd020:
      iVar1 = 1;
      *(undefined4 *)(e + 0x6c) = 0;
      *(int *)(e + 0x58) = *(int *)(e + 0x58) + 1;
      DAT_003727a4 = e;
      goto LAB_001ccfa8;
    }
    iVar1 = 0x7c;
LAB_001ccf86:
    ERR_put_error(0x26,0x78,0x6e,"eng_list.c",iVar1);
  }
  else {
    __s2 = *(char **)e;
    pEVar2 = DAT_003727a0;
    do {
      iVar1 = strcmp(*(char **)pEVar2,__s2);
      pEVar2 = *(ENGINE **)(pEVar2 + 0x6c);
    } while (pEVar2 != (ENGINE *)0x0 && iVar1 != 0);
    if (iVar1 != 0) {
      if ((DAT_003727a4 != (ENGINE *)0x0) && (*(int *)(DAT_003727a4 + 0x6c) == 0)) {
        *(ENGINE **)(DAT_003727a4 + 0x6c) = e;
        *(ENGINE **)(e + 0x68) = DAT_003727a4;
        goto LAB_001cd020;
      }
      iVar1 = 0x88;
      goto LAB_001ccf86;
    }
    ERR_put_error(0x26,0x78,0x67,"eng_list.c",0x76);
  }
  iVar1 = 0;
  ERR_put_error(0x26,0x69,0x6e,"eng_list.c",0x10c);
LAB_001ccfa8:
  CRYPTO_lock(10,0x1e,"eng_list.c",0x10f);
  return iVar1;
}
