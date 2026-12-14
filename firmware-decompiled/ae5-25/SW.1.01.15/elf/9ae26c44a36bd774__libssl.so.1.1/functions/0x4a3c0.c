// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、FUN_00042048、memcpy，使用字符串 "ssl/statem/statem_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004a3c0
// 地址：0x4a3c0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0004a3c0(int param_1,undefined4 *param_2,void *param_3,size_t param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar1 = CRYPTO_malloc(param_4 + 0x40,"ssl/statem/statem_lib.c",0x905);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00042048(param_1,0x50,0x229,0x41,"ssl/statem/statem_lib.c",0x908);
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x7c);
  uVar5 = *(undefined4 *)(iVar3 + 0xb0);
  uVar4 = *(undefined4 *)(iVar3 + 0xb4);
  uVar2 = *(undefined4 *)(iVar3 + 0xb8);
  *puVar1 = *(undefined4 *)(iVar3 + 0xac);
  puVar1[1] = uVar5;
  puVar1[2] = uVar4;
  puVar1[3] = uVar2;
  uVar5 = *(undefined4 *)(iVar3 + 0xc0);
  uVar4 = *(undefined4 *)(iVar3 + 0xc4);
  uVar2 = *(undefined4 *)(iVar3 + 200);
  puVar1[4] = *(undefined4 *)(iVar3 + 0xbc);
  puVar1[5] = uVar5;
  puVar1[6] = uVar4;
  puVar1[7] = uVar2;
  iVar3 = *(int *)(param_1 + 0x7c);
  uVar5 = *(undefined4 *)(iVar3 + 0x90);
  uVar4 = *(undefined4 *)(iVar3 + 0x94);
  uVar2 = *(undefined4 *)(iVar3 + 0x98);
  puVar1[8] = *(undefined4 *)(iVar3 + 0x8c);
  puVar1[9] = uVar5;
  puVar1[10] = uVar4;
  puVar1[0xb] = uVar2;
  uVar2 = *(undefined4 *)(iVar3 + 0xa8);
  uVar5 = *(undefined4 *)(iVar3 + 0xa0);
  uVar4 = *(undefined4 *)(iVar3 + 0xa4);
  puVar1[0xc] = *(undefined4 *)(iVar3 + 0x9c);
  puVar1[0xd] = uVar5;
  puVar1[0xe] = uVar4;
  puVar1[0xf] = uVar2;
  memcpy(puVar1 + 0x10,param_3,param_4);
  *param_2 = puVar1;
  return param_4 + 0x40;
}
