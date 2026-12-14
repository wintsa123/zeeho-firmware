// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00024214、CRYPTO_free、FUN_00024178、memset，使用字符串 "ssl/record/rec_layer_d1.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024494
// 地址：0x24494
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00024494(int param_1)

{
  int iVar1;
  char *pcVar2;
  char *extraout_r1;
  char *extraout_r1_00;
  undefined4 uVar3;
  void *__s;
  undefined4 uVar4;
  undefined4 uVar5;

  __s = *(void **)(param_1 + 0x8e8);
  while( true ) {
    iVar1 = FUN_00024214(*(undefined4 *)((int)__s + 0x20));
    pcVar2 = "ssl/record/rec_layer_d1.c";
    if (iVar1 == 0) break;
    CRYPTO_free(*(void **)(*(int *)(iVar1 + 8) + 8));
    CRYPTO_free(*(void **)(iVar1 + 8));
    FUN_00024178(iVar1);
  }
  while( true ) {
    iVar1 = FUN_00024214(*(undefined4 *)((int)__s + 0x28),pcVar2);
    pcVar2 = "ssl/record/rec_layer_d1.c";
    if (iVar1 == 0) break;
    CRYPTO_free(*(void **)(*(int *)(iVar1 + 8) + 8));
    CRYPTO_free(*(void **)(iVar1 + 8));
    FUN_00024178(iVar1);
    pcVar2 = extraout_r1;
  }
  while (iVar1 = FUN_00024214(*(undefined4 *)((int)__s + 0x30),pcVar2), iVar1 != 0) {
    CRYPTO_free(*(void **)(*(int *)(iVar1 + 8) + 8));
    CRYPTO_free(*(void **)(iVar1 + 8));
    FUN_00024178(iVar1);
    pcVar2 = extraout_r1_00;
  }
  uVar5 = *(undefined4 *)((int)__s + 0x20);
  uVar4 = *(undefined4 *)((int)__s + 0x28);
  uVar3 = *(undefined4 *)((int)__s + 0x30);
  memset(__s,0,0x44);
  *(undefined4 *)((int)__s + 0x20) = uVar5;
  *(undefined4 *)((int)__s + 0x28) = uVar4;
  *(undefined4 *)((int)__s + 0x30) = uVar3;
  return;
}
