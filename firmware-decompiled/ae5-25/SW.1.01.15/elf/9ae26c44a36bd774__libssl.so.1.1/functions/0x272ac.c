// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00049254、CRYPTO_malloc、FUN_00042048，使用字符串 "ssl/record/ssl3_buffer.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000272ac
// 地址：0x272ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000272ac(int param_1)

{
  int iVar1;
  uint num;
  void *pvVar2;
  uint uVar3;

  pvVar2 = *(void **)(param_1 + 0x64c);
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 8) == 0) {
    uVar3 = 0x4580;
    num = 0x4180;
  }
  else {
    uVar3 = 0x4588;
    num = 0x4188;
  }
  if (pvVar2 == (void *)0x0) {
    iVar1 = FUN_00049254();
    if (iVar1 != 0) {
      num = uVar3;
    }
    if (num < *(uint *)(param_1 + 0x650)) {
      num = *(uint *)(param_1 + 0x650);
    }
    pvVar2 = CRYPTO_malloc(num,"ssl/record/ssl3_buffer.c",0x3f);
    if (pvVar2 == (void *)0x0) {
      FUN_00042048(param_1,0xffffffff,0x9c,0x41,"ssl/record/ssl3_buffer.c",0x45);
      return 0;
    }
    *(void **)(param_1 + 0x64c) = pvVar2;
    *(uint *)(param_1 + 0x654) = num;
  }
  *(void **)(param_1 + 0xee0) = pvVar2;
  return 1;
}
