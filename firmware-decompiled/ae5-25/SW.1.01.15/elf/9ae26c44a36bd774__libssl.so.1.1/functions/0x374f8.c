// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、CRYPTO_malloc、FUN_00042048、strcpy、sprintf，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000374f8
// 地址：0x374f8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000374f8(int param_1,char *param_2,int param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  char *__dest;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;

  if (*(int *)(*(int *)(param_1 + 0x4d0) + 0x218) != 0) {
    sVar1 = strlen(param_2);
    iVar5 = *(int *)(param_1 + 0x7c);
    iVar2 = (param_4 + 0x20) * 2;
    __dest = CRYPTO_malloc(iVar2 + 3 + sVar1,"ssl/ssl_lib.c",0x13fd);
    if (__dest == (char *)0x0) {
      FUN_00042048(param_1,0x50,500,0x41,"ssl/ssl_lib.c",0x13fe);
      return 0;
    }
    strcpy(__dest,param_2);
    pbVar6 = (byte *)(iVar5 + 0xab);
    __dest[sVar1] = ' ';
    pcVar3 = __dest + sVar1 + 1;
    do {
      pbVar6 = pbVar6 + 1;
      pcVar4 = pcVar3 + 2;
      sprintf(pcVar3,"%02x",(uint)*pbVar6);
      pcVar3 = pcVar4;
    } while (pcVar4 != __dest + sVar1 + 0x41);
    pcVar3 = __dest + sVar1 + 0x42;
    __dest[sVar1 + 0x41] = ' ';
    if (param_4 != 0) {
      pbVar6 = (byte *)(param_3 + -1);
      pcVar4 = pcVar3;
      do {
        pbVar6 = pbVar6 + 1;
        sprintf(pcVar4,"%02x",(uint)*pbVar6);
        pcVar4 = pcVar4 + 2;
      } while (pbVar6 != (byte *)(param_4 + -1 + param_3));
      pcVar3 = pcVar3 + iVar2 + -0x40;
    }
    *pcVar3 = '\0';
    (**(code **)(*(int *)(param_1 + 0x4d0) + 0x218))(param_1,__dest);
    CRYPTO_free(__dest);
  }
  return 1;
}
