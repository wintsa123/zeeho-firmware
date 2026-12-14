// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、CRYPTO_malloc、sprintf、CRYPTO_free，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000373d8
// 地址：0x373d8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000373d8(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *ptr;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  char *pcVar5;

  if (param_3 < 8) {
    FUN_00042048(param_1,0x50,499,0x44,"ssl/ssl_lib.c",0x1420);
    return 0;
  }
  uVar1 = 1;
  if (*(int *)(*(int *)(param_1 + 0x4d0) + 0x218) != 0) {
    iVar2 = (param_5 + 8) * 2;
    ptr = CRYPTO_malloc(iVar2 + 6,"ssl/ssl_lib.c",0x13fd);
    if (ptr == (undefined4 *)0x0) {
      FUN_00042048(param_1,0x50,500,0x41,"ssl/ssl_lib.c",0x13fe);
      uVar1 = 0;
    }
    else {
      pbVar3 = (byte *)(param_2 + -1);
      *ptr = 0x415352;
      *(undefined1 *)((int)ptr + 3) = 0x20;
      pcVar5 = (char *)(ptr + 1);
      do {
        pbVar3 = pbVar3 + 1;
        pcVar4 = pcVar5 + 2;
        sprintf(pcVar5,"%02x",(uint)*pbVar3);
        pcVar5 = pcVar4;
      } while (pcVar4 != (char *)(ptr + 5));
      pcVar5 = (char *)((int)ptr + 0x15);
      *(undefined1 *)(ptr + 5) = 0x20;
      if (param_5 != 0) {
        pbVar3 = (byte *)(param_4 + -1);
        pcVar4 = pcVar5;
        do {
          pbVar3 = pbVar3 + 1;
          sprintf(pcVar4,"%02x",(uint)*pbVar3);
          pcVar4 = pcVar4 + 2;
        } while (pbVar3 != (byte *)(param_5 + -1 + param_4));
        pcVar5 = pcVar5 + iVar2 + -0x10;
      }
      *pcVar5 = '\0';
      (**(code **)(*(int *)(param_1 + 0x4d0) + 0x218))(param_1,ptr);
      CRYPTO_free(ptr);
      uVar1 = 1;
    }
  }
  return uVar1;
}
