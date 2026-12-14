// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、memset、strlen、CRYPTO_memdup、CRYPTO_strdup，使用字符串 "ssl/statem/statem_clnt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043150
// 地址：0x43150
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00043150(int param_1,undefined4 param_2)

{
  size_t len;
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  char acStack_1ac [132];
  undefined1 auStack_128 [260];

  pcVar6 = *(code **)(param_1 + 0x4c0);
  if (pcVar6 == (code *)0x0) {
    FUN_00042048(param_1,0x50,0x197,0xe0,"ssl/statem/statem_clnt.c",0xb4a);
    len = 0;
    iVar2 = 0;
    pcVar3 = (char *)0x0;
    sVar1 = 0;
    uVar7 = 0;
  }
  else {
    memset(acStack_1ac,0,0x81);
    len = (*pcVar6)(param_1,*(undefined4 *)(*(int *)(param_1 + 0x474) + 0xd0),acStack_1ac,0x80,
                    auStack_128,0x100);
    if (len < 0x101) {
      if (len == 0) {
        FUN_00042048(param_1,0x28,0x197,0xdf,"ssl/statem/statem_clnt.c",0xb5a);
        iVar2 = 0;
        pcVar3 = (char *)0x0;
        sVar1 = 0;
        uVar7 = 0;
      }
      else {
        sVar1 = strlen(acStack_1ac);
        iVar2 = CRYPTO_memdup(auStack_128,len,"ssl/statem/statem_clnt.c",0xb67);
        pcVar3 = CRYPTO_strdup(acStack_1ac,"ssl/statem/statem_clnt.c",0xb68);
        if (iVar2 == 0 || pcVar3 == (char *)0x0) {
          uVar7 = 0;
          FUN_00042048(param_1,0x50,0x197,0x41,"ssl/statem/statem_clnt.c",0xb6a);
        }
        else {
          CRYPTO_free(*(void **)(*(int *)(param_1 + 0x7c) + 600));
          iVar5 = *(int *)(param_1 + 0x7c);
          iVar4 = *(int *)(param_1 + 0x474);
          *(int *)(iVar5 + 600) = iVar2;
          *(size_t *)(iVar5 + 0x25c) = len;
          CRYPTO_free(*(void **)(iVar4 + 0xd4));
          *(char **)(*(int *)(param_1 + 0x474) + 0xd4) = pcVar3;
          iVar2 = FUN_00023fdc(param_2,acStack_1ac,sVar1,2);
          if (iVar2 == 0) {
            FUN_00042048(param_1,0x50,0x197,0x44,"ssl/statem/statem_clnt.c",0xb78);
            iVar2 = 0;
            pcVar3 = (char *)0x0;
            uVar7 = 0;
          }
          else {
            uVar7 = 1;
            iVar2 = 0;
            pcVar3 = (char *)0x0;
          }
        }
      }
    }
    else {
      pcVar3 = (char *)0x0;
      FUN_00042048(param_1,0x28,0x197,0x44,"ssl/statem/statem_clnt.c",0xb56);
      iVar2 = 0;
      sVar1 = 0;
      uVar7 = 0;
    }
  }
  OPENSSL_cleanse(auStack_128,len);
  OPENSSL_cleanse(acStack_1ac,0x81);
  CRYPTO_clear_free(iVar2,len,"ssl/statem/statem_clnt.c",0xb82);
  CRYPTO_clear_free(pcVar3,sVar1,"ssl/statem/statem_clnt.c",0xb83);
  return uVar7;
}
